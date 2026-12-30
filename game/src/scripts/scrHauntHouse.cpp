#include "minit/game.h"
#include "objects/HauntedFloor.h"

namespace minit {

void scrHauntHouse() {
	for (auto& self : with<objects::HauntedFloor>()) {
		self.image_index = choose(0, 1);
		if (random(20) < 1) {
			self.image_index = 2;
		}
	}
}

}  // namespace minit
