#include "minit/game.h"
#include "objects/SignCorpse.h"

namespace minit {

void gml_Object_SignCorpse_Create_0(objects::SignCorpse& self) {
	for (int count = repeats(3); count > 0; count--) {
		instance_create(self.x + 8, self.y + 8, SplinterFX);
	}
}

void gml_Object_SignCorpse_PreCreate_0(objects::SignCorpse& self) {
	event_inherited();
}

}  // namespace minit
