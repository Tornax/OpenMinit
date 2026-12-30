#pragma once

#include "objects/ambparent.h"

namespace minit::objects {

struct OLDPlayAmbJukeboxOLD : ambparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::OLDPlayAmbJukeboxOLD;
	Field jukebox;
};

}  // namespace minit::objects
