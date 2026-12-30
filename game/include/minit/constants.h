// Named numbers used by the game
#pragma once

namespace minit {

// ItemGot
constexpr int PICKUP_ITEM = 0;
constexpr int PICKUP_HEART = 1;
constexpr int PICKUP_COIN = 2;
constexpr int PICKUP_SHARD = 3;
constexpr int PICKUP_E3TV = 4;
constexpr int PICKUP_TENTACLE = 5;

// SwitchCont
constexpr int PAD_DUAL = 4;
constexpr int PAD_JOYCON_LEFT = 8;
constexpr int PAD_JOYCON_RIGHT = 16;

// __init_view
constexpr int VIEW_X = 0;
constexpr int VIEW_Y = 1;
constexpr int VIEW_W = 2;
constexpr int VIEW_H = 3;
constexpr int VIEW_ANGLE = 4;
constexpr int VIEW_HBORDER = 5;
constexpr int VIEW_VBORDER = 6;
constexpr int VIEW_HSPEED = 7;
constexpr int VIEW_VSPEED = 8;
constexpr int VIEW_OBJECT = 9;
constexpr int VIEW_VISIBLE = 10;
constexpr int VIEW_XPORT = 11;
constexpr int VIEW_YPORT = 12;
constexpr int VIEW_WPORT = 13;
constexpr int VIEW_HPORT = 14;
constexpr int VIEW_CAMERA = 15;
constexpr int VIEW_SURFACE_ID = 16;

// draw_tutorial
constexpr int PROMPT_MOVE = 0;
constexpr int PROMPT_USE = 1;
constexpr int PROMPT_RETRY = 2;
constexpr int PROMPT_SELECT = 4;

// scrAchievements
constexpr int ACH_ADVENTURER = 1;
constexpr int ACH_COLLECTOR = 2;
constexpr int ACH_TREASURE_HUNTER = 3;
constexpr int ACH_TREASURE_HOARDER = 4;
constexpr int ACH_FIRST_AIDER = 5;
constexpr int ACH_FULL_AIDER = 6;
constexpr int ACH_MARINE_ENTHUSIAST = 7;
constexpr int ACH_MARINE_BIOLOGIST = 8;
constexpr int ACH_BEST_FRIEND = 9;
constexpr int ACH_DOG_WASHER = 10;
constexpr int ACH_PATIENT = 11;
constexpr int ACH_ARCHEOLOGIST = 12;
constexpr int ACH_EXPLORER = 13;
constexpr int ACH_EMPLOYEE_OF_THE_MONTH = 14;
constexpr int ACH_GHOST_HUNTER = 15;
constexpr int ACH_SAFETY_INSPECTOR = 16;
constexpr int ACH_TOURIST = 17;
constexpr int ACH_HOME_OWNER = 18;
constexpr int ACH_TRAVELER = 19;
constexpr int ACH_WORLD_TRAVELER = 20;
constexpr int ACH_PUNCTUAL = 21;
constexpr int ACH_MINIT = 22;
constexpr int ACH_ANOTHER_MINIT = 23;
constexpr int ACH_HI_MY_NAME_IS_MARY = 24;
constexpr int ACH_PACIFIST = 25;
constexpr int ACH_MINIMALIST = 26;
constexpr int ACH_CONNOISSEUR = 27;
constexpr int ACH_LEGEND = 28;

// scrGetAssignedButton
constexpr int BIND_UP = 0;
constexpr int BIND_DOWN = 1;
constexpr int BIND_RIGHT = 2;
constexpr int BIND_LEFT = 3;
constexpr int BIND_USE = 4;
constexpr int BIND_RETRY = 5;
constexpr int BIND_PAUSE = 6;

// scrInit
constexpr int GUEST_SCUBA = 0;
constexpr int GUEST_TREEHIDER = 1;
constexpr int GUEST_PIG = 2;
constexpr int GUEST_MOOSE = 3;
constexpr int GUEST_BANDIT = 4;
constexpr int GUEST_BRIDGESCREAMER = 5;

// scrItems
constexpr int ITEM_CURSE = 0;
constexpr int ITEM_SWORD = 1;
constexpr int ITEM_COFFEE = 2;
constexpr int ITEM_FLASHLIGHT = 3;
constexpr int ITEM_FLIPPERS = 4;
constexpr int ITEM_LIGHTHOUSE_KEY = 5;
constexpr int ITEM_WATERING_CAN = 6;
constexpr int ITEM_SWORD_THROW = 7;
constexpr int ITEM_FAST_SHOES = 8;
constexpr int ITEM_GARDENING_GLOVES = 9;
constexpr int ITEM_BOATWOOD = 10;
constexpr int ITEM_CAMERA = 11;
constexpr int ITEM_BASEMENT_KEY = 12;
constexpr int ITEM_MEGA_SWORD = 13;
constexpr int ITEM_FIRE_EXTINGUISHER = 14;
constexpr int ITEM_BROKEN_SWORD = 15;
constexpr int ITEM_PRESS_PASS = 16;
constexpr int ITEM_TURBO_INK = 17;
constexpr int ITEM_GRINDER = 18;
constexpr int ITEM_TROPHY = 19;

// scrLocInit
constexpr int LANG_ENGLISH = 1;
constexpr int LANG_FRENCH = 2;
constexpr int LANG_GERMAN = 3;
constexpr int LANG_SPANISH = 4;
constexpr int LANG_ITALIAN = 5;
constexpr int LANG_PORTUGUESE = 6;
constexpr int LANG_RUSSIAN = 7;
constexpr int LANG_POLISH = 8;
constexpr int LANG_JAPANESE = 9;
constexpr int LANG_KOREAN = 10;
constexpr int LANG_CHINESE_SIMPLIFIED = 11;
constexpr int LANG_CHINESE_TRADITIONAL = 12;

// scrMainMenu
constexpr int MENU_LOGO = 0;
constexpr int MENU_MAIN = 1;
constexpr int MENU_SETTINGS = 2;
constexpr int MENU_CONTROLS = 3;
constexpr int MENU_NEW_GAME = 4;
constexpr int MENU_SLOTS = 5;
constexpr int MENU_CONFIRM = 6;
constexpr int RUN_NORMAL = 0;
constexpr int RUN_SECOND = 1;
constexpr int RUN_MARY = 2;

// scrMusicNames
constexpr int MUSIC_FOREST = 1;
constexpr int MUSIC_DESERT = 2;
constexpr int MUSIC_NORTH = 3;
constexpr int MUSIC_ISLAND = 4;
constexpr int MUSIC_FINAL = 5;
constexpr int MUSIC_BOSS = 6;

// scrPauseMenu
constexpr int PAUSE_MENU = 0;
constexpr int PAUSE_INVENTORY = 1;

// scrTutorial
constexpr int TUTORIAL_WALK = 0;
constexpr int TUTORIAL_SWORD = 1;
constexpr int TUTORIAL_RESTART = 2;
constexpr int TUTORIAL_PUSH = 3;
constexpr int TUTORIAL_THROW = 4;
constexpr int TUTORIAL_RUN = 5;
constexpr int TUTORIAL_CUT_TREES = 6;
constexpr int TUTORIAL_CAMERA = 7;
constexpr int TIP_LOCKED = 0;
constexpr int TIP_ACTIVE = 1;
constexpr int TIP_DONE = 2;

// scrWeapons
constexpr int WEP_NONE = 0;
constexpr int WEP_SWORD = 1;
constexpr int WEP_WATERING_CAN = 2;
constexpr int WEP_CAMERA = 3;
constexpr int WEP_BONE = 4;

// GameMaker
constexpr int bm_add = 1;
constexpr int bm_inv_dest_color = 10;
constexpr int bm_inv_src_alpha = 6;
constexpr int bm_normal = 0;
constexpr int bm_src_alpha = 5;
constexpr int buffer_fixed = 0;
constexpr int buffer_grow = 1;
constexpr int buffer_seek_relative = 1;
constexpr int buffer_seek_start = 0;
constexpr int buffer_string = 11;
constexpr int buffer_u8 = 1;
constexpr int c_black = 0;
constexpr int c_red = 255;
constexpr int c_white = 16777215;
constexpr int ev_alarm = 2;
constexpr int ev_collision = 4;
constexpr int ev_draw = 8;
constexpr int ev_draw_normal = 0;
constexpr int ev_step = 3;
constexpr int ev_step_normal = 0;
constexpr int fa_bottom = 2;
constexpr int fa_center = 1;
constexpr int fa_left = 0;
constexpr int fa_middle = 1;
constexpr int fa_right = 2;
constexpr int fa_top = 0;
constexpr int gp_axislh = 32785;
constexpr int gp_axislv = 32786;
constexpr int gp_face1 = 32769;
constexpr int gp_face2 = 32770;
constexpr int gp_face3 = 32771;
constexpr int gp_face4 = 32772;
constexpr int gp_padd = 32782;
constexpr int gp_padl = 32783;
constexpr int gp_padr = 32784;
constexpr int gp_padu = 32781;
constexpr int gp_select = 32777;
constexpr int gp_shoulderl = 32773;
constexpr int gp_shoulderlb = 32775;
constexpr int gp_shoulderr = 32774;
constexpr int gp_shoulderrb = 32776;
constexpr int gp_start = 32778;
constexpr int os_linux = 6;
constexpr int os_macosx = 1;
constexpr int os_ps4 = 14;
constexpr int os_tvos = 20;
constexpr int os_windows = 0;
constexpr int os_xboxone = 15;
constexpr int vk_add = 107;
constexpr int vk_anykey = 1;
constexpr int vk_backspace = 8;
constexpr int vk_control = 17;
constexpr int vk_decimal = 110;
constexpr int vk_divide = 111;
constexpr int vk_down = 40;
constexpr int vk_end = 35;
constexpr int vk_enter = 13;
constexpr int vk_escape = 27;
constexpr int vk_f1 = 112;
constexpr int vk_f12 = 123;
constexpr int vk_home = 36;
constexpr int vk_lalt = 164;
constexpr int vk_lcontrol = 162;
constexpr int vk_left = 37;
constexpr int vk_lshift = 160;
constexpr int vk_multiply = 106;
constexpr int vk_numpad0 = 96;
constexpr int vk_numpad1 = 97;
constexpr int vk_numpad2 = 98;
constexpr int vk_numpad3 = 99;
constexpr int vk_numpad4 = 100;
constexpr int vk_numpad5 = 101;
constexpr int vk_numpad6 = 102;
constexpr int vk_numpad7 = 103;
constexpr int vk_numpad8 = 104;
constexpr int vk_numpad9 = 105;
constexpr int vk_ralt = 165;
constexpr int vk_rcontrol = 163;
constexpr int vk_right = 39;
constexpr int vk_rshift = 161;
constexpr int vk_space = 32;
constexpr int vk_up = 38;

}  // namespace minit
