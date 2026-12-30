#include "minit/game.h"
#include "objects/Fisher2.h"

namespace minit {

void gml_Object_Fisher2_Create_0(objects::Fisher2& self) {
	event_inherited();
	self.my_text = "MY HOBBIES INCLUDE FISHING!";
	self.my_idle = sprFisher2;
	self.my_talk = sprFisher2Talk;
}

void gml_Object_Fisher2_PreCreate_0(objects::Fisher2& self) {
	event_inherited();
}

}  // namespace minit
