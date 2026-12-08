/*
 * TitleScreen.h
 * Last modified: 2026-12-06
 * Provides the console title screen and its start and exit options.
 */

#pragma once

#include <iostream>
#include <vector>
#include <string>

class TitleScreen {
private:
	void displayTitle(const std::vector<std::string>& title);
public:
	void titlescreen(int userNum);
	
};
