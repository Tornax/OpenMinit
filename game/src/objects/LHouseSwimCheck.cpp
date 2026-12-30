#include "minit/game.h"
#include "objects/DoorRight.h"
#include "objects/LHDoorTop.h"
#include "objects/LHMask.h"
#include "objects/LHouseSwimCheck.h"
#include "objects/ShoreWall.h"
#include "objects/Wall.h"

namespace minit {

void gml_Object_LHouseSwimCheck_Create_0(objects::LHouseSwimCheck& self) {
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) > 64) {
			var diy = 0;
			var dix = 0;
			for (int count = repeats(20); count > 0; count--) {
				for (int count = repeats(15); count > 0; count--) {
					if (!place_meeting(dix, diy, Sea)) {
						instance_create(dix, diy, Sea);
					}
					diy += 16;
				}
				diy = 0;
				dix += 16;
			}
			for (auto& self : with<objects::Wall>()) {
				instance_destroy();
			}
			for (auto& self : with<objects::ShoreWall>()) {
				instance_destroy();
			}
			for (auto& self : with<objects::LHDoorTop>()) {
				self.depth = -5;
				self.mask_index = mskNone;
			}
			for (auto& self : with<objects::DoorRight>()) {
				self.mask_index = mskNone;
			}
			for (auto& self : with<objects::LHMask>()) {
				self.visible = true;
			}
		}
	}
}

void gml_Object_LHouseSwimCheck_PreCreate_0(objects::LHouseSwimCheck& self) {
	event_inherited();
}

}  // namespace minit
