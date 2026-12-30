#include "minit/game.h"

namespace minit {

void scrDrawDisconnected() {
	var disconnectText = scrLine(647);
	var disconnectTextWidth = string_width(string_hash_to_newline(disconnectText)) / 2;
	var userName = XboxCont.xb_userName;
	var userNameWidth = string_width(string_hash_to_newline(userName)) / 2;
	var userNameHeight = string_height(string_hash_to_newline(userName)) / 2;
	var width = 150;
	var height = 40;
	var btnWidth = sprite_get_width(sprButtons);
	var btnHeight = sprite_get_height(sprButtons) / 2;
	var reconnectText = scrLine(648);
	var reconnectTextWidth = string_width(string_hash_to_newline(reconnectText)) / 2;
	var restartText = scrLine(649);
	var restartTextWidth = string_width(string_hash_to_newline(restartText)) / 2;
	var restartTextHeight = string_height(string_hash_to_newline(restartText)) / 2;
	width = max(width, userNameWidth + 8, btnWidth + reconnectTextWidth + 10, btnWidth + restartTextWidth + 10, disconnectTextWidth + 8);
	var optionWidth = max(reconnectTextWidth, restartTextWidth) + btnWidth + 4;
	var originX = __view_get(VIEW_W, 0) / 2 - width / 2;
	var originY = __view_get(VIEW_H, 0) / 2 - height / 2;
	var btnX = __view_get(VIEW_W, 0) / 2 - optionWidth / 2;
	var textXPos = btnX + btnWidth + 2;
	var restartYPos = originY + height - 3;
	var bBtnY = originY + height - btnHeight;
	var aBtnY = originY + height - btnHeight * 2 - 4;
	var reconnectYPos = restartYPos - (btnHeight + 5);
	draw_set_halign(fa_center);
	draw_set_valign(fa_top);
	draw_hudrect_9slice(originX, originY - 4, width, height + 2 * btnHeight + 3);
	draw_text_outline_scaled(originX + width / 2, originY + 4, userName);
	draw_text_outline_scaled(originX + width / 2, originY + userNameHeight + 4, disconnectText);
	draw_set_halign(fa_left);
	draw_set_valign(fa_bottom);
	draw_sprite_scaled(sprButtons, 1, btnX, aBtnY);
	draw_text_outline_scaled(textXPos, reconnectYPos, reconnectText);
	draw_sprite_scaled(sprButtons, 2, btnX, bBtnY);
	draw_text_outline_scaled(textXPos, restartYPos, restartText);
	draw_set_valign(fa_top);
}

}  // namespace minit
