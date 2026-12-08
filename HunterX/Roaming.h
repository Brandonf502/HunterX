/*
 * Roaming.h
 * Last modified: 2026-12-06
 * Manages exploration by area and communicates menu requests to the game loop.
 */

#pragma once
#include "PlayerRequest.h"

enum class Roaming {
	WhaleIsland,
	HeavensArena,
	GreedIsland,
};

class Player;
struct AreaState {
	Roaming currentArea;
	PlayerRequest playerRequest = PlayerRequest::None;
	void roam(Player& player);
};
