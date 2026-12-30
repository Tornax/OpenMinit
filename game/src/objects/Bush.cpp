#include "minit/game.h"
#include "objects/Bush.h"

namespace minit {

void gml_Object_Bush_Create_0(objects::Bush& self) {
	self.spr_dead = choose(sprBushDead, sprBushDead2, sprBushDead3, sprBushDead4);
	event_inherited();
	self.snd_die = choose(sndBushDie1, sndBushDie2);
}

void gml_Object_Bush_Destroy_0(objects::Bush& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(2); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, LeafFX);
		}
	}
	event_inherited();
}

void gml_Object_Bush_PreCreate_0(objects::Bush& self) {
	event_inherited();
}

}  // namespace minit
