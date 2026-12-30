#include "minit/game.h"

namespace minit {

void scrLocInit() {
	self.loc_name = "minit_loc.csv";
	self.loc_maxlang = 12;
	scrLocLoad();
}

}  // namespace minit
