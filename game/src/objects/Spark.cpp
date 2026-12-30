#include "minit/game.h"
#include "objects/Spark.h"

namespace minit {

void gml_Object_Spark_Create_0(objects::Spark& self) {
	self.image_speed = 0.2;
	self.sprite_index = choose(sprSpark1, sprSpark2);
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
}

void gml_Object_Spark_Other_7(objects::Spark& self) {
	action_kill_object();
}

void gml_Object_Spark_PreCreate_0(objects::Spark& self) {
	event_inherited();
}

}  // namespace minit
