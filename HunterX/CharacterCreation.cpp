/*
 * CharacterCreation.cpp
 * Last modified: 2026-12-06
 * Provides character creation and saving for the console game.
 */

#include "CharacterCreation.h"
#include "TypeWrite.h"
#include <iostream>
#include <fstream>

bool saveCharacter(const Player& player) {
	std::ofstream saveFile("SavedData.txt");

	if (!saveFile.is_open()) {

		return false;

	}

	saveFile << "playerName=" << player.getName() << '\n';
	saveFile << "currentHealth=" << player.getHealth() << '\n';

	return true;

}

Player createCharacter() {
	typeWrite("Enter your character's name: ");
	std::string playerName;

	std::cin >> playerName;
	return Player(playerName);
}

