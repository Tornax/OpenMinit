#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct npc : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::npc;
	Field ang, borderHeight, borderWidth, delay, drawtext, h, height, hurt, my_htxt, my_idle, my_talk, my_text, my_wtxt;
	Field old, originX, originY, pitch, range, snd, snd_name, talk, txt, upmod, w, wave, width, xScale, yScale;
};

}  // namespace minit::objects
