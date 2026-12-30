#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct MailboxOld : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MailboxOld;
	Field spr_dead;
};

}  // namespace minit::objects
