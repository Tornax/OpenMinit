#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct UberCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::UberCont;
	Field ach, ach_have, ach_hide, ach_max, ach_name, ach_text, achs, activeGamepad, area, area_visited, areas, btnLine;
	Field buffstring, button, cachedTutBtnX, cachedTutBtnY, cachedTutHeight, cachedTutText, cachedTutWidth, cheats, coin;
	Field coin_got, coins, coinx, console, currentSlot, darkcol, defaultbutton, defaultkey, demo, demoreset, demosign;
	Field file, font, gamedatamap, gamedataslots, gamedataslotsstring, gamepadCounter, gap, give_maxhealth;
	Field give_my_health, give_time, gothealth, hpup, hpup_got, hpups, i, item, item_got, item_id, item_nam, item_spr;
	Field item_txt, items, key, key_atk, key_attk, key_dead, key_east, key_nort, key_paus, key_sout, key_west, len;
	Field levMax, levMult, lightcol, lineCounter, lineStrings, loadStatus, loadString, loadbuff, loadid, loadingDone;
	Field loadingInProgress, loadingSuccessful, loadmap, loc_lang, loc_lines, loc_maxlang, loc_name, mary, maxitem, mus;
	Field paused, perc, plus, public_, quest_ambush, quest_bombs, quest_boss, quest_bosspart, quest_bossstage;
	Field quest_convleft, quest_convright, quest_e3, quest_electricity, quest_factorybridge, quest_golem, quest_golempos;
	Field quest_hauntedfloor, quest_hotelnpc, quest_island1, quest_island2, quest_island3, quest_jukebox, quest_laser;
	Field quest_lighthousedoor, quest_photoguard, quest_plantlevel, quest_secretwall, quest_smith, quest_swordcannon;
	Field quest_templed1, quest_templed2, quest_templed3, quest_templed4, quest_thirsty, quest_win, quittable, resultUrl;
	Field runs, savebuff, saveid, savemap, savename, savingInProgress, sawxMax, sawxMult, sawyMax, set_dark, set_freeze;
	Field set_fullscreen, set_lang, set_light, set_musvol, set_sfxvol, set_shake, set_speedrun, set_veg, settname, shader;
	Field shaderson, showcoin, showshrd, showtent, shrds, shrdx, slotIsEmpty, snakekills, specialDefault, speedrunmode;
	Field spr, startx, starty, str, surfaceHeight, surfaceRatio, surfaceWidth, suspendCalled, swrd, swrd_got, televator;
	Field tempList, tempMap, tent, tent_got, tents, tentx, textOutline, textSurface, thor, thor_got, time, total_coin;
	Field total_hpup, total_item, total_tent, trophy_index, tut, tutorial, tutorialSep, usesgamepad, vict_runs_mary;
	Field vict_runs_normal, vict_runs_second, vict_unlock_mary, vict_unlock_second, victname, wantreset, wepsnew;
	Field win_height, win_width, win_x, win_y, windowHeight, windowRatio, windowWidth, xOffset, yOffset;
};

}  // namespace minit::objects
