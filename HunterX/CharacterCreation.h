/*
 * CharacterCreation.h
 * Last modified: 2026-12-06
 * Provides character creation and saving for the console game.
 */

#pragma once
#include "Player.h"
#include <iostream>
#include <string>


Player createCharacter();
bool saveCharacter(const Player& player);