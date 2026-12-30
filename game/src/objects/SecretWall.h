#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct SecretWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SecretWall;
};

}  // namespace minit::objects
