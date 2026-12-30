#include "minit/game.h"

namespace minit {

void scrSetDS4Light() {
	var intensity = UberCont.set_light * 255;
	var gamepadColor = make_colour_rgb(intensity, intensity, intensity);
	gamepad_set_colour(UberCont.activeGamepad, gamepadColor);
}

}  // namespace minit
