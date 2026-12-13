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

#ifndef LCF_RPG_MANIACBATTLEANIMATION_H
#define LCF_RPG_MANIACBATTLEANIMATION_H

// Headers
#include <stdint.h>
#include "lcf/context.h"
#include <ostream>
#include <type_traits>

/**
 * rpg::ManiacBattleAnimation class.
 */
namespace lcf {
namespace rpg {
	class ManiacBattleAnimation {
	public:
		int ID = 0;
		int32_t animation_id = 0;
		int32_t target = 0;
		int32_t frame = 0;
		int32_t position_mode = 0;
		bool active = false;
		int32_t x = 0;
		int32_t y = 0;
		bool keep = false;
	};

	inline bool operator==(const ManiacBattleAnimation& l, const ManiacBattleAnimation& r) {
		return l.animation_id == r.animation_id
		&& l.target == r.target
		&& l.frame == r.frame
		&& l.position_mode == r.position_mode
		&& l.active == r.active
		&& l.x == r.x
		&& l.y == r.y
		&& l.keep == r.keep;
	}

	inline bool operator!=(const ManiacBattleAnimation& l, const ManiacBattleAnimation& r) {
		return !(l == r);
	}

	std::ostream& operator<<(std::ostream& os, const ManiacBattleAnimation& obj);

	template <typename F, typename ParentCtx = Context<void,void>>
	void ForEachString(ManiacBattleAnimation& obj, const F& f, const ParentCtx* parent_ctx = nullptr) {
		(void)obj;
		(void)f;
		(void)parent_ctx;
	}

} // namespace rpg
} // namespace lcf

#endif
