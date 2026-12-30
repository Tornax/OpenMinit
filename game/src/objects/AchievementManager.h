#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct AchievementManager : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::AchievementManager;
	Field np_passphrase, np_title_secret, title_id;
};

}  // namespace minit::objects
