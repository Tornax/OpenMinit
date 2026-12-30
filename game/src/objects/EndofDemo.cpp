#include "minit/game.h"
#include "objects/EndofDemo.h"

namespace minit {

void gml_Object_EndofDemo_Draw_0(objects::EndofDemo& self) {
	draw_text_outline_scaled(self.x, self.y + 2, "EXIT DEMO");
}

void gml_Object_EndofDemo_PreCreate_0(objects::EndofDemo& self) {
	event_inherited();
}

}  // namespace minit
