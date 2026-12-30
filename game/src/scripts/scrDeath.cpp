#include "minit/game.h"
#include "objects/GameOverTile.h"

namespace minit {

void scrDeath() {
	self.dix = 0;
	self.diy = 0;
	for (int count = repeats(room_height / 16); count > 0; count--) {
		for (int count = repeats(room_width / 16); count > 0; count--) {
			for (auto& self : with<objects::GameOverTile>(instance_create(self.dix, self.diy, GameOverTile))) {
				self.alarm[0] = 60 - point_distance(self.x, self.y, other.x, other.y) / 8;
			}
			self.dix += 16;
		}
		self.dix = 0;
		self.diy += 16;
	}
}

}  // namespace minit
