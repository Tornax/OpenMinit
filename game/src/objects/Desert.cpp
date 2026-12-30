#include "minit/game.h"
#include "objects/Desert.h"
#include "objects/TempWall.h"

namespace minit {

void gml_Object_Desert_Create_0(objects::Desert& self) {
	self.mapx = round(random(20) + 20);
	self.mapy = round(random(20) + 20);
	if (instance_exists(GameCont)) {
		self.mapx = GameCont.mapx;
		self.mapy = GameCont.mapy;
	}
	if (instance_exists(Credits)) {
		self.mapx = 100;
	}
	instance_create(0, 0, DustFX);
	random_set_seed(self.mapx * 1000 + self.mapy);
	for (int count = repeats(random(5) + 1); count > 0; count--) {
		var dix = round((random(room_width - 96) + 48) / 16) * 16;
		var diy = round((random(room_height - 96) + 48) / 16) * 16;
		if (self.mapx == 12) {
			dix += 160;
		}
		instance_create(dix, diy, choose(Cactus, DesertTile, DesertTile, Scorpion, choose(Cactus, Cactus, Cactus, DesertTile, Cactus, Cactus, Cactus, DesertTile, Cactus, Cactus, Cactus, DesertTile)));
	}
	if (self.mapx == 14 && self.mapy < 7) {
		var diy = 0;
		for (int count = repeats(room_height / 16); count > 0; count--) {
			for (auto& self : with<objects::TempWall>(instance_create(0, diy, TempWall))) {
				self.sprite_index = sprDesertRock;
				self.image_speed = 0;
				self.image_index = random(6);
			}
			diy += 16;
		}
	}
	if (self.mapx == 12) {
		instance_create(self.x, self.y, MusicDesert);
		var way = 0;
		var wax = 0;
		for (int count = repeats(room_height / 16); count > 0; count--) {
			for (int count = repeats(room_width / 32); count > 0; count--) {
				instance_create(wax, way, Sea);
				wax += 16;
			}
			instance_create(wax, way, WashW);
			wax = 0;
			way += 16;
		}
	}
	if (instance_exists(MusCont)) {
		instance_create(self.x, self.y, PlayAmbDesert);
	}
}

void gml_Object_Desert_PreCreate_0(objects::Desert& self) {
	event_inherited();
}

}  // namespace minit
