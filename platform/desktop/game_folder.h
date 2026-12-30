// Finds the files of the game, which every player brings from a copy of their own
#pragma once

#include <string>

namespace desktop {

// Path as the engine wants it, with / between folders and at the end
std::string asFolder(std::string path);

// Looks next to the program and where it was the last time, and otherwise asks the player. Empty when there is none.
// What the player answers is remembered in the settings folder.
std::string findGame(const std::string& settingsFolder);

bool hasGame(const std::string& folder);

}  // namespace desktop
