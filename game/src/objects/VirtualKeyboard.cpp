#include "minit/game.h"
#include "objects/VirtualKeyboard.h"

namespace minit {

void gml_Object_VirtualKeyboard_Create_0(objects::VirtualKeyboard& self) {
	self.windowWidth = window_get_width();
	self.windowHeight = window_get_height();
	self.isLandscape = self.windowWidth > self.windowHeight;
	if (self.isLandscape) {
		self.appAreaWidth = self.windowHeight / 3 * 4;
		self.unitLength = (self.windowWidth - self.appAreaWidth) / 2;
		self.rightEdge = self.windowWidth - self.unitLength;
		self.boxXPos = 0;
		self.boxYPos = self.windowHeight - self.unitLength;
	} else {
		self.appAreaHeight = self.windowWidth / 4 * 3;
		self.unitLength = (self.windowHeight - self.appAreaHeight) / 2;
		self.bottomEdge = self.appAreaHeight + self.unitLength;
		self.boxXPos = 0;
		self.boxYPos = self.bottomEdge;
	}
	self.bufferLength = self.unitLength * 0.05;
	self.btnLength = self.unitLength - self.bufferLength * 2;
	self.deadZoneLength = self.btnLength / 3;
	self.deadZoneXPos = self.boxXPos + self.bufferLength + self.deadZoneLength;
	self.deadZoneYPos = self.boxYPos + self.bufferLength + self.deadZoneLength;
	self.leftBtnXPos = self.boxXPos + self.bufferLength;
	self.leftBtnYPos = self.boxYPos + self.bufferLength;
	self.leftBtnWidth = self.deadZoneLength;
	self.leftBtnHeight = self.btnLength;
	self.rightBtnXPos = self.boxXPos + self.bufferLength + self.btnLength - self.deadZoneLength;
	self.rightBtnYPos = self.boxYPos + self.bufferLength;
	self.rightBtnWidth = self.deadZoneLength;
	self.rightBtnHeight = self.btnLength;
	self.upBtnXPos = self.boxXPos + self.bufferLength;
	self.upBtnYPos = self.boxYPos + self.bufferLength;
	self.upBtnWidth = self.btnLength;
	self.upBtnHeight = self.deadZoneLength;
	self.downBtnXPos = self.boxXPos + self.bufferLength;
	self.downBtnYPos = self.boxYPos + self.bufferLength + self.btnLength - self.deadZoneLength;
	self.downBtnWidth = self.btnLength;
	self.downBtnHeight = self.deadZoneLength;
	if (self.isLandscape) {
		if (self.unitLength < self.windowHeight / 2) {
			self.attackBtnLength = self.btnLength;
			self.killBtnLength = self.btnLength;
		} else {
			self.attackBtnLength = self.windowHeight / 2 - self.bufferLength * 2;
			self.killBtnLength = self.attackBtnLength;
		}
		self.attackBtnXPos = self.rightEdge + self.bufferLength;
		self.attackBtnYPos = self.windowHeight - (self.attackBtnLength + self.bufferLength);
		self.killBtnXPos = self.rightEdge + self.bufferLength;
		self.killBtnYPos = self.bufferLength;
	} else {
		self.attackBtnLength = (self.windowWidth - self.unitLength) / 2 - self.bufferLength * 2;
		self.killBtnLength = self.attackBtnLength;
		self.attackBtnXPos = self.windowWidth - (self.attackBtnLength + self.bufferLength * 2);
		self.attackBtnYPos = self.windowHeight - (self.attackBtnLength + self.bufferLength * 2);
		self.killBtnXPos = self.windowWidth - (self.killBtnLength + self.bufferLength * 2);
		self.killBtnYPos = self.bufferLength;
	}
	self.virtualLeft = virtual_key_add(self.leftBtnXPos, self.leftBtnYPos, self.leftBtnWidth, self.leftBtnHeight, vk_left);
	self.virtualRight = virtual_key_add(self.rightBtnXPos, self.rightBtnYPos, self.rightBtnWidth, self.rightBtnHeight, vk_right);
	self.virtualUp = virtual_key_add(self.upBtnXPos, self.upBtnYPos, self.upBtnWidth, self.upBtnHeight, vk_up);
	self.virtualDown = virtual_key_add(self.downBtnXPos, self.downBtnYPos, self.downBtnWidth, self.downBtnHeight, vk_down);
	self.virtualAttack = virtual_key_add(self.attackBtnXPos, self.attackBtnYPos, self.attackBtnLength, self.attackBtnLength, 'X');
	self.virtualKill = virtual_key_add(self.killBtnXPos, self.killBtnYPos, self.killBtnLength, self.killBtnLength, 'C');
}

void gml_Object_VirtualKeyboard_Draw_64(objects::VirtualKeyboard& self) {
	display_set_gui_maximise();
	self.scale = self.btnLength / 3 / 10;
	self.attackBtnScale = self.attackBtnLength / 32;
	self.killBtnScale = self.killBtnLength / 32;
	draw_sprite_ext(self.sprDPad, 0, self.leftBtnXPos, self.leftBtnYPos + self.deadZoneLength, self.scale, self.scale, 0, c_white, 1);
	draw_sprite_ext(self.sprDPad, 1, self.rightBtnXPos, self.leftBtnYPos + self.deadZoneLength, self.scale, self.scale, 0, c_white, 1);
	draw_sprite_ext(self.sprDPad, 2, self.upBtnXPos + self.deadZoneLength, self.upBtnYPos, self.scale, self.scale, 0, c_white, 1);
	draw_sprite_ext(self.sprDPad, 3, self.downBtnXPos + self.deadZoneLength, self.downBtnYPos, self.scale, self.scale, 0, c_white, 1);
	draw_sprite_ext(self.sprActionButton, 0, self.attackBtnXPos, self.attackBtnYPos, self.attackBtnScale, self.attackBtnScale, 0, c_white, 1);
	if (instance_exists(Player)) {
		draw_sprite_ext(self.sprActionButton, 1, self.killBtnXPos, self.killBtnYPos, self.killBtnScale, self.killBtnScale, 0, c_white, 1);
	}
}

void gml_Object_VirtualKeyboard_PreCreate_0(objects::VirtualKeyboard& self) {
	event_inherited();
}

void gml_Object_VirtualKeyboard_Step_0(objects::VirtualKeyboard& self) {
	self.orientation = display_get_orientation();
	if (self.isLandscape) {
		if (self.orientation != 0 && self.orientation != 2) {
			instance_destroy();
		}
	} else if (self.orientation != 1 && self.orientation != 3) {
		instance_destroy();
	}
}

}  // namespace minit
