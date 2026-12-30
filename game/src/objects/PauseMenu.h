#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct PauseMenu : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PauseMenu;
	Field addx, addy, borderHeight, borderWidth, box, coin_got, coins, exitToMenu, gothealth, height, hpup_got, hpups;
	Field hudx, item_got, item_id, item_nam, item_spr, item_txt, items, maxW, maxhealth, maxitem, maxoption, maxselect;
	Field mode, my_health, myitem, myx, myy, offsetY, option, option_name, option_text, originX, originY, resultUrl;
	Field scale, select, shrds, tent_got, tents, thor_got, time, total_coin, total_hpup, total_item, total_tent, trees;
	Field tutorial, tuty, txt, wantRestart, wep, wid, widescreen, width, xScale, yScale;
};

}  // namespace minit::objects
