#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Player : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Player;
	Field angle, anm, burn, can_shoot, charge, consolemap, cut, demomap, dix, diy, hurt, maxhealth, my_health, photod;
	Field plusmap, ran, right, run, running, sink, sinking, spr, spr_aim, spr_attack, spr_climb, spr_dead, spr_deadswim;
	Field spr_hurt, spr_hurtswim, spr_idle, spr_sink, spr_swim, spr_walk, staired, step, thrown, trophy_index, wep;
};

}  // namespace minit::objects
