/* !!!! GENERATED FILE - DO NOT EDIT !!!!
 * --------------------------------------
 *
 * This file is part of liblcf. Copyright (c) liblcf authors.
 * https://github.com/EasyRPG/liblcf - https://easyrpg.org
 *
 * liblcf is Free/Libre Open Source Software, released under the MIT License.
 * For the full copyright and license information, please view the COPYING
 * file that was distributed with this source code.
 */

/*
 * Headers
 */
#include "lcf/ldb/reader.h"
#include "lcf/ldb/chunks.h"
#include "reader_struct.h"

namespace lcf {

// Read System.

template <>
char const* const Flags<rpg::System::ManiacFileHook_Flags>::name = "System_ManiacFileHook_Flags";

template <>
decltype(Flags<rpg::System::ManiacFileHook_Flags>::flag_names) Flags<rpg::System::ManiacFileHook_Flags>::flag_names = {
	"layout",
	"pictures",
	"reserved_1",
	"cancel",
	"every_frame",
	"cursor_move"
};

template <>
decltype(Flags<rpg::System::ManiacFileHook_Flags>::flags_is2k3) Flags<rpg::System::ManiacFileHook_Flags>::flags_is2k3 = {
	0,
	0,
	0,
	0,
	0,
	0
};

} //namespace lcf
