/*
 * LoadSave.cpp
 * Last modified: 2026-12-06
 * Supports reading saved character records and presenting them as numbered choices.
 */

#include "LoadSave.h"
#include "TypeWrite.h"
#include <fstream>
#include <iostream>

std::vector<savedStates> loadSavedGames() {
	std::vector<savedStates> savedGames;

	std::ifstream saveFile("SavedData.txt");

	if (!saveFile.is_open()) {
		return savedGames;
	}
	std::string line;
	savedStates currentSave;
	while (std::getline(saveFile, line)) {
		// A blank line marks the end of a saved character record.
		if (line.empty()) {
			savedGames.push_back(currentSave);
			currentSave = savedStates();
			continue;
		}

		size_t equalsPosition = line.find('=');

		if (equalsPosition != std::string::npos) {
			std::string key = line.substr(0, equalsPosition);
			std::string value = line.substr(equalsPosition + 1);
			if (key == "playerName") {
				currentSave.playerName = value;
			}
			else if (key == "currentHealth") {
				currentSave.currentHealth = std::stoi(value);
			}
		}
		
	}

	// The last named record can end at EOF without a blank separator.
	if (!currentSave.playerName.empty()) {
		savedGames.push_back(currentSave);
	}

	return savedGames;
}

void chooseSavedGames(const std::vector<savedStates>& savedGames) {
	if (savedGames.empty()) {
		return;
	}
	for (int i = 0; i < savedGames.size(); ++i) {
		std::cout << i + 1 << ". " << savedGames[i].playerName << std::endl;
	}

	typeWrite("Choose Character: ");


	return;
}