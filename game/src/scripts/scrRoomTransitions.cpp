#include "minit/game.h"
#include "objects/BoatThirstyPlayer.h"
#include "objects/Shark.h"
#include "objects/SwordThrow.h"

namespace minit {

void scrRoomTransitions() {
	if (self.x > room_width) {
		if (instance_exists(EndofDemo)) {
			audio_stop_all();
			game_restart();
			return;
		}
		self.x -= room_width - 8;
		for (auto& self : with<objects::Shark>()) {
			self.x -= room_width - 8;
		}
		for (auto& self : with<objects::SwordThrow>()) {
			self.x -= room_width - 8;
		}
		GameCont.mapx += 1;
		scrGotoRoom();
	}
	if (self.x < 0) {
		self.x += room_width - 8;
		for (auto& self : with<objects::Shark>()) {
			self.x += room_width - 8;
		}
		for (auto& self : with<objects::SwordThrow>()) {
			self.x += room_width - 8;
		}
		GameCont.mapx -= 1;
		scrGotoRoom();
	}
	if (self.y > room_height) {
		self.y -= room_height - 8;
		for (auto& self : with<objects::Shark>()) {
			self.y -= room_height - 8;
		}
		for (auto& self : with<objects::SwordThrow>()) {
			self.y -= room_height - 8;
		}
		for (auto& self : with<objects::BoatThirstyPlayer>()) {
			self.y -= room_height - 8;
		}
		GameCont.mapy += 1;
		scrGotoRoom();
	}
	if (self.y < 0) {
		self.y += room_height - 8;
		for (auto& self : with<objects::Shark>()) {
			self.y += room_height - 8;
		}
		for (auto& self : with<objects::SwordThrow>()) {
			self.y += room_height - 8;
		}
		GameCont.mapy -= 1;
		scrGotoRoom();
	}
}

}  // namespace minit
