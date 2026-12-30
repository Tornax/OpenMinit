#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct GameCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::GameCont;
	Field __res, demomap, endstop, jukepos, mapdun, maphom, mapx, mapy, nohud, px, py, quest_ceo, quest_crabkills;
	Field quest_grinder, quest_jukeboxon, quest_maxceo, quest_oasis, quest_plantwater, quest_totalceo, runtime;
	Field screenshotting, shake, time, timestop, wantshots;
};

}  // namespace minit::objects
