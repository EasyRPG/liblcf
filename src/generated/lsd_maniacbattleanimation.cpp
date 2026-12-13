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

// Headers
#include "lcf/lsd/reader.h"
#include "lcf/lsd/chunks.h"
#include "reader_struct_impl.h"

namespace lcf {

// Read ManiacBattleAnimation.

template <>
char const* const Struct<rpg::ManiacBattleAnimation>::name = "ManiacBattleAnimation";
static TypedField<rpg::ManiacBattleAnimation, int32_t> static_animation_id(
	&rpg::ManiacBattleAnimation::animation_id,
	LSD_Reader::ChunkManiacBattleAnimation::animation_id,
	"animation_id",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, int32_t> static_target(
	&rpg::ManiacBattleAnimation::target,
	LSD_Reader::ChunkManiacBattleAnimation::target,
	"target",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, int32_t> static_frame(
	&rpg::ManiacBattleAnimation::frame,
	LSD_Reader::ChunkManiacBattleAnimation::frame,
	"frame",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, int32_t> static_position_mode(
	&rpg::ManiacBattleAnimation::position_mode,
	LSD_Reader::ChunkManiacBattleAnimation::position_mode,
	"position_mode",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, bool> static_active(
	&rpg::ManiacBattleAnimation::active,
	LSD_Reader::ChunkManiacBattleAnimation::active,
	"active",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, int32_t> static_x(
	&rpg::ManiacBattleAnimation::x,
	LSD_Reader::ChunkManiacBattleAnimation::x,
	"x",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, int32_t> static_y(
	&rpg::ManiacBattleAnimation::y,
	LSD_Reader::ChunkManiacBattleAnimation::y,
	"y",
	0,
	0
);
static TypedField<rpg::ManiacBattleAnimation, bool> static_keep(
	&rpg::ManiacBattleAnimation::keep,
	LSD_Reader::ChunkManiacBattleAnimation::keep,
	"keep",
	0,
	0
);


template <>
Field<rpg::ManiacBattleAnimation> const* Struct<rpg::ManiacBattleAnimation>::fields[] = {
	&static_animation_id,
	&static_target,
	&static_frame,
	&static_position_mode,
	&static_active,
	&static_x,
	&static_y,
	&static_keep,
	NULL
};

template class Struct<rpg::ManiacBattleAnimation>;

} //namespace lcf
