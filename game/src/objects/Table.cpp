#include "minit/game.h"
#include "objects/Table.h"

namespace minit {

void gml_Object_Table_Create_0(objects::Table& self) {
	self.spr_dead = sprTableDead;
	event_inherited();
	self.snd_die = sndTableDie;
}

void gml_Object_Table_PreCreate_0(objects::Table& self) {
	event_inherited();
}

}  // namespace minit
