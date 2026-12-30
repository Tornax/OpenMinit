#include "minit/game.h"
#include "objects/TreeBottom.h"
#include "objects/TreePart.h"
#include "objects/tree.h"

namespace minit {

void gml_Object_tree_Create_0(objects::tree& self) {
	self.image_speed = 0;
	self.image_index = random(self.image_number);
	self.dir = self.height;
	for (int count = repeats(self.height); count > 0; count--) {
		for (auto& self : with<objects::TreePart>(instance_create(self.x, self.y + 16 - self.dir * 16, TreePart))) {
			self.creator = other.id;
			self.starty = other.y;
			if (other.height == 1) {
				self.sprite_index = asset_get_index("sprTree" + string(other.type));
			} else if (other.dir == 1) {
				self.sprite_index = asset_get_index("sprTree" + string(other.type) + "Bottom");
			} else if (other.dir == other.height) {
				self.sprite_index = asset_get_index("sprTree" + string(other.type) + "Top");
			} else {
				self.sprite_index = asset_get_index("sprTree" + string(other.type) + "Middle");
			}
			self.image_index = random(self.image_number);
			self.image_speed = 0;
			self.dir = other.dir;
			if (other.dir == 1) {
				self.spr_dead = asset_get_index("sprTree" + string(other.type) + "Dead");
				for (auto& self : with<objects::TreeBottom>(instance_create(self.x, self.y, TreeBottom))) {
					self.spr_dead = other.spr_dead;
					self.starty = other.y;
					self.dir = other.dir;
					self.sprite_index = other.sprite_index;
					self.image_index = other.image_index;
					self.image_speed = 0;
				}
				instance_destroy();
			}
		}
		self.dir -= 1;
	}
	instance_destroy();
}

void gml_Object_tree_PreCreate_0(objects::tree& self) {
	event_inherited();
}

}  // namespace minit
