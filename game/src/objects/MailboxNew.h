#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct MailboxNew : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MailboxNew;
	Field spr_dead;
};

}  // namespace minit::objects
