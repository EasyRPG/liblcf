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
#include "lcf/rpg/maniacbattleanimation.h"

namespace lcf {
namespace rpg {

std::ostream& operator<<(std::ostream& os, const ManiacBattleAnimation& obj) {
	os << "ManiacBattleAnimation{";
	os << "animation_id="<< obj.animation_id;
	os << ", target="<< obj.target;
	os << ", frame="<< obj.frame;
	os << ", position_mode="<< obj.position_mode;
	os << ", active="<< obj.active;
	os << ", x="<< obj.x;
	os << ", y="<< obj.y;
	os << ", keep="<< obj.keep;
	os << "}";
	return os;
}

} // namespace rpg
} // namespace lcf
