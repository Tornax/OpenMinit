#include "minit/game.h"
#include "objects/waterparent.h"

namespace minit {

void gml_Object_waterparent_Other_4(objects::waterparent& self) {
	if (UberCont.item_got[ITEM_FLIPPERS] == 0 && self.object_index != Quicksand && (!place_meeting(self.x - 16, self.y, waterparent) || !place_meeting(self.x + 16, self.y, waterparent) || !place_meeting(self.x, self.y + 16, waterparent) || !place_meeting(self.x, self.y - 16, waterparent))) {
		if (place_meeting(self.x, self.y + 16, Bridge)) {
			instance_create(self.x + 8, self.y + 8 - 6, WaterWall);
		} else {
			instance_create(self.x + 8, self.y + 8, WaterWall);
		}
	}
}

void gml_Object_waterparent_PreCreate_0(objects::waterparent& self) {
	event_inherited();
}

}  // namespace minit
