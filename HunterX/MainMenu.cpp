/*
 * MainMenu.cpp
 * Last modified: 2026-12-06
 * Provides the console menu for starting, loading, or exiting the game.
 */

#include "MainMenu.h"
#include "TypeWrite.h"
#include <fstream>
#include <vector>
#include <string>
#include <iostream>

void MainMenu::displayMenu(const std::vector<std::string>& menuOptions) {

	for (const std::string& line : menuOptions) {
		typeWrite(line);
	}

}

void MainMenu::menu() {
	std::string a = " ====Main Menu ==== ";
	std::string b = "   1. New Game ";
	std::string c = "   2. Start Game ";
	std::string d = "   3. Settings ";
	std::string e = "   4. Exit Game ";
	
	std::vector<std::string> menuOptions = { a, b, c, d, e, };

	displayMenu(menuOptions);

	
	
	return;
}

