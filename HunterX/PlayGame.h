/*
 * PlayGame.h
 * Last modified: 2026-12-06
 * Manages the game loop and transitions between menus, character setup, and exploration.
 */

#pragma once

#include "GameState.h"
#include "Player.h"
#include "Map.h"

class PlayGame {

private:
	GameState state;
	Player player;
	Map map;
public:
	void gameOn();

};

