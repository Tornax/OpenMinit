#include "minit/game.h"
#include "objects/SecondRunLetter.h"

namespace minit {

void gml_Object_SecondRunLetter_Create_0(objects::SecondRunLetter& self) {
	event_inherited();
	self.my_text = scrLine(558);
	self.my_wtxt = scrLine(559);
	self.my_htxt = scrLine(271);
	self.my_idle = sprAFK;
	self.my_talk = sprAFK;
	self.snd_name = "sndShopkeep";
}

void gml_Object_SecondRunLetter_PreCreate_0(objects::SecondRunLetter& self) {
	event_inherited();
}

void gml_Object_SecondRunLetter_Step_0(objects::SecondRunLetter& self) {
	event_inherited();
	if (self.my_text == self.my_htxt) {
		instance_destroy();
	}
}

}  // namespace minit
