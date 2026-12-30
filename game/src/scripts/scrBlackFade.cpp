#include "minit/game.h"
#include "objects/BlackFade.h"

namespace minit {

void scrBlackFade() {
	var dix = 0;
	var diy = 0;
	for (int count = repeats(room_height / 16); count > 0; count--) {
		for (int count = repeats(room_width / 16); count > 0; count--) {
			for (auto& self : with<objects::BlackFade>(instance_create(dix, diy, BlackFade))) {
				self.alarm[0] = point_distance(self.x, self.y, other.x, other.y) / 32 + 1;
			}
			dix += 16;
		}
		dix = 0;
		diy += 16;
	}
}

}  // namespace minit
