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
#include "lcf/lsd/reader.h"
#include "lcf/lsd/chunks.h"
#include "reader_struct.h"

namespace lcf {

// Read SaveSystem.

template <>
char const* const Flags<rpg::SaveSystem::ManiacAccess_Flags>::name = "SaveSystem_ManiacAccess_Flags";

template <>
decltype(Flags<rpg::SaveSystem::ManiacAccess_Flags>::flag_names) Flags<rpg::SaveSystem::ManiacAccess_Flags>::flag_names = {
	"disable_save",
	"reserved_1",
	"disable_menu",
	"disable_fullscreen_key",
	"disable_media_options_key",
	"disable_debug_key",
	"reserved_2",
	"disable_reset_key"
};

template <>
decltype(Flags<rpg::SaveSystem::ManiacAccess_Flags>::flags_is2k3) Flags<rpg::SaveSystem::ManiacAccess_Flags>::flags_is2k3 = {
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	0
};

} //namespace lcf
