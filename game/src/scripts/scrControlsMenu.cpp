#include "minit/game.h"

namespace minit {

void scrControlsMenu() {
	if (self.controlsType) {
		self.cont_ID[0] = "RESET";
		self.cont_name[0] = scrLine(38);
		self.cont_text[0] = scrLine(39);
		self.cont_ID[1] = "USE";
		self.cont_name[1] = scrLine(48);
		self.cont_text[1] = scrLine(49);
		self.cont_ID[2] = "RETRY";
		self.cont_name[2] = scrLine(50);
		self.cont_text[2] = scrLine(51);
		self.maxcontrol = 2;
		self.changecont = 0;
	} else {
		self.cont_ID[0] = "RESET";
		self.cont_name[0] = scrLine(38);
		self.cont_text[0] = scrLine(39);
		self.cont_ID[1] = "UP";
		self.cont_name[1] = scrLine(40);
		self.cont_text[1] = scrLine(41);
		self.cont_ID[2] = "DOWN";
		self.cont_name[2] = scrLine(42);
		self.cont_text[2] = scrLine(43);
		self.cont_ID[3] = "RIGHT";
		self.cont_name[3] = scrLine(44);
		self.cont_text[3] = scrLine(45);
		self.cont_ID[4] = "LEFT";
		self.cont_name[4] = scrLine(46);
		self.cont_text[4] = scrLine(47);
		self.cont_ID[5] = "USE";
		self.cont_name[5] = scrLine(48);
		self.cont_text[5] = scrLine(49);
		self.cont_ID[6] = "RETRY";
		self.cont_name[6] = scrLine(50);
		self.cont_text[6] = scrLine(51);
		self.cont_ID[7] = "PAUSE";
		self.cont_name[7] = scrLine(52);
		self.cont_text[7] = scrLine(53);
		self.maxcontrol = 7;
		self.changecont = 0;
	}
}

}  // namespace minit
