/*
 * LoadSave.h
 * Last modified: 2026-12-06
 * Supports reading saved character records and presenting them as numbered choices.
 */

#pragma once

#include <vector>
#include <string>

struct savedStates {
	std::string playerName;
	int currentHealth;
};

std::vector<savedStates> loadSavedGames();
void chooseSavedGames(const std::vector<savedStates>& savedGames);