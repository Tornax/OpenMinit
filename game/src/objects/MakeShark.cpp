#include "minit/game.h"
#include "objects/MakeShark.h"

namespace minit {

void gml_Object_MakeShark_Create_0(objects::MakeShark& self) {
	if (GameCont.mapy <= 7) {
		instance_create(self.x, self.y, MusicNorth);
	} else {
		instance_create(self.x, self.y, MusicForest);
	}
	if (instance_exists(Shark)) {
		instance_destroy();
	} else if (!instance_exists(BoatThirstyPlayer)) {
		snd_play(sndSharkSpawn);
		var roll = random(32);
		instance_create(room_width / 2 + random(32) - 16, room_height / 2 + roll - 16, Shark);
	}
}

void gml_Object_MakeShark_PreCreate_0(objects::MakeShark& self) {
	event_inherited();
}

}  // namespace minit
