/*
 * MainMenu.h
 * Last modified: 2026-12-06
 * Provides the console menu for starting, loading, or exiting the game.
 */

#pragma once
#include <vector>
#include <string>

class MainMenu {
private:
	void displayMenu(const std::vector<std::string>& menuOptions);

public: 
	void menu();
};