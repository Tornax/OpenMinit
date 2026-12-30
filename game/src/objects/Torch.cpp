#include "minit/game.h"
#include "objects/Torch.h"

namespace minit {

void gml_Object_Torch_Create_0(objects::Torch& self) {
	self.image_speed = 0.1;
}

void gml_Object_Torch_PreCreate_0(objects::Torch& self) {
	event_inherited();
}

}  // namespace minit
