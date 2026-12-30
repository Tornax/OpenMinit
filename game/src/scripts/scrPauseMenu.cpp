#include "minit/game.h"

namespace minit {

void scrPauseMenu() {
	self.option_name[0] = scrLine(82);
	self.option_text[0] = scrLine(83);
	self.option_name[1] = scrLine(84);
	self.option_text[1] = scrLine(85);
	self.option_name[2] = scrLine(86);
	self.option_text[2] = scrLine(87);
	self.maxoption = 2;
}

}  // namespace minit
