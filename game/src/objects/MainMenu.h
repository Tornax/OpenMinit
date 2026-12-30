#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct MainMenu : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MainMenu;
	Field __res, addx, borderHeight, borderWidth, changecont, cont_ID, cont_name, cont_text, controlsType, h, height, i;
	Field logoy, maxW, maxcontrol, maxnewg, maxoption, maxsetting, maxslot, mode, newGameIndex, newg_ID, newg_expl;
	Field newg_text, offsetY, option, option_ID, option_expl, option_text, originX, originY, progressText;
	Field progressTextHeight, progressTextYPos, scale, settingsIndex, shake, slot, slothome, slothpup, slotmode, slotperc;
	Field smen_ID, smen_name, smen_text, strUserChange, sure, text, txt, userChangeWidth, userChangeXPos, userName;
	Field userNameHeight, userNameYPos, vegancheat, wantcontinue, wantmode, wave, wid, widA, widB, width, xScale, yScale;
};

}  // namespace minit::objects
