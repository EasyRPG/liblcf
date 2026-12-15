/*
 * This file is part of liblcf. Copyright (c) liblcf authors.
 * https://github.com/EasyRPG/liblcf - https://easyrpg.org
 *
 * liblcf is Free/Libre Open Source Software, released under the MIT License.
 * For the full copyright and license information, please view the COPYING
 * file that was distributed with this source code.
 */

#include <cstdlib>
#include <ctime>
#include <time.h>

#include "lcf/lsd/reader.h"
#include "doctest.h"

using namespace lcf;

TEST_SUITE_BEGIN("timestamps");

static void CheckTime(double val, int year, int month, int day, int hour,
                      int minute, int second) {
	std::time_t const current = LSD_Reader::ToUnixTimestamp(val);
	std::tm const* t = std::gmtime(&current);

	CHECK_EQ(t->tm_year, year - 1900);
	CHECK_EQ(t->tm_mon + 1, month);
	CHECK_EQ(t->tm_mday, day);
	CHECK_EQ(t->tm_hour, hour);
	CHECK_EQ(t->tm_min, minute);
	CHECK_EQ(t->tm_sec, second);
}

TEST_CASE("comparison") {
	// 27468.96875 => 1975 年 3 月 15 日 11:15:00 P.M.
	CheckTime(27468.96875, 1975, 3, 15, 23, 15, 0);

	// 36836.125   => 2000 年 11 月 6 日  3:00:00 A.M.
	CheckTime(36836.125, 2000, 11, 6, 3, 0, 0);

	// 36295.0     => 1999/5/15         12:00:00 AM
	CheckTime(36295.0, 1999, 5, 15, 0, 0, 0);

	// 36232.9375  => 1999/3/13         22:30:00 (10:30:00 PM)
	CheckTime(36232.9375, 1999, 3, 13, 22, 30, 0);
}

TEST_CASE("conversion to Unix timestamp") {
	std::time_t const current = std::time(NULL);
	double const current_tdatetime = LSD_Reader::ToTDateTime(current);

	CHECK(current == LSD_Reader::ToUnixTimestamp(current_tdatetime));
}

TEST_CASE("conversion to TDateTime") {
	double const current = LSD_Reader::ToTDateTime(std::time(NULL));
	std::time_t const current_timestamp = LSD_Reader::ToUnixTimestamp(current);

	/* small rounding difference allowed */
	CHECK(doctest::Approx(current) == LSD_Reader::ToTDateTime(current_timestamp));
}

TEST_CASE("GenerateTimestamp uses local time") {
	auto set_timezone = [](const char* tz) {
#ifdef _WIN32
		_putenv_s("TZ", tz);
		_tzset();
#else
		setenv("TZ", tz, 1);
		tzset();
#endif
	};

	// Pretty close to the first commit of EasyRPG Player (2007-05-06 06:06:29 UTC)
	std::time_t const t = 1178431200; // 2007-05-06 06:00:00 UTC

	SUBCASE("UTC+1 (east)") {
		set_timezone("CET-1");
		CheckTime(LSD_Reader::GenerateTimestamp(t), 2007, 5, 6, 7, 0, 0);
	}

	SUBCASE("UTC-8 (west, previous day)") {
		set_timezone("PST8");
		CheckTime(LSD_Reader::GenerateTimestamp(t), 2007, 5, 5, 22, 0, 0);
	}

	SUBCASE("UTC+5:30 (east, half hour)") {
		set_timezone("IST-5:30");
		CheckTime(LSD_Reader::GenerateTimestamp(t), 2007, 5, 6, 11, 30, 0);
	}

	SUBCASE("daylight saving time") {
		set_timezone("CET-1CEST,M3.5.0,M10.5.0/3");
		// 2025-07-01 18:00:00 UTC
		CheckTime(LSD_Reader::GenerateTimestamp(1751392800), 2025, 7, 1, 20, 0, 0);
	}

	SUBCASE("year boundary") {
		set_timezone("CET-1");
		// 2024-12-31 23:30:00 UTC
		CheckTime(LSD_Reader::GenerateTimestamp(1735687800), 2025, 1, 1, 0, 30, 0);

		set_timezone("EST5");
		// 2025-01-01 02:00:00 UTC
		CheckTime(LSD_Reader::GenerateTimestamp(1735696800), 2024, 12, 31, 21, 0, 0);
	}
}

TEST_SUITE_END();
