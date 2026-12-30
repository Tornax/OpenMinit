#include "minit/game.h"
#include "objects/StatsDrawer.h"

namespace minit {

void gml_Object_StatsDrawer_Draw_0(objects::StatsDrawer& self) {
	if (UberCont.demo == 0) {
		scrDrawStats();
	}
}

void gml_Object_StatsDrawer_PreCreate_0(objects::StatsDrawer& self) {
	event_inherited();
}

}  // namespace minit
