#include "minit/game.h"

namespace minit {

void scrSetSettings() {
	window_set_fullscreen(UberCont.set_fullscreen);
	if (!window_get_fullscreen()) {
		window_set_size(self.win_width, self.win_height);
		if (self.win_x != -1) {
			window_set_position(self.win_x, self.win_y);
		}
	}
	audio_set_master_gain(0, UberCont.set_sfxvol);
	if (UberCont.set_dark != 0 || UberCont.set_light != 0) {
		UberCont.shaderson = 1;
	}
	if (UberCont.shaderson == 1) {
		window_set_colour(make_color_rgb((1 - UberCont.set_dark) * 0.4 * 255, (1 - UberCont.set_dark) * 0.4 * 255, (1 - UberCont.set_dark) * 0.4 * 255));
		self.shader = 0;
		self.darkcol = shader_get_uniform(self.shader, "darkcolor");
		self.lightcol = shader_get_uniform(self.shader, "lightcolor");
		application_surface_draw_enable(false);
		var intensity = UberCont.set_light * 255;
		var gamepadColor = make_colour_rgb(intensity, intensity, intensity);
		gamepad_set_colour(0, gamepadColor);
	}
	display_set_gui_size(320, 240);
	scrLocInit();
}

}  // namespace minit
