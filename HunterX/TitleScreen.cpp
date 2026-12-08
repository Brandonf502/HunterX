/*
 * TitleScreen.cpp
 * Last modified: 2026-12-06
 * Provides the console title screen and its start and exit options.
 */

#include "TitleScreen.h"
#include "TypeWrite.h"
#include <iostream>
#include <vector>
#include <thread>
#include <chrono>
#include <cstdlib>

void TitleScreen::displayTitle(const std::vector<std::string>& title) {

	for (const std::string& line : title) {
		typeWrite(line);
	}
}



void TitleScreen::titlescreen(int userNum) {

	std::string a = " ==== Hunter X ==== ";
	std::string b = "   1. Play Game ";
	std::string c = "   2. Exit Game ";
	std::string d = " ==== Goodbye! ====";
	std::string e = "== Starting Game... ==";
	std::string f = "==== Invalid Choice... ====";
	std::vector<std::string> title = { a, b, c };

	int choiceOne = 1;
	int choiceTwo = 2;
	
	
	if (userNum == 0) {
		displayTitle(title);
	}


	if (userNum == choiceOne) {
		clearScreen();
		title.pop_back();
		title.pop_back();
		title.push_back(e);
		displayTitle(title);
		std::this_thread::sleep_for(std::chrono::milliseconds(1200));
		
	}
	else if (userNum == choiceTwo) {
		clearScreen();
		title.pop_back();
		title.pop_back();
		title.pop_back();
		title.push_back(d);
		displayTitle(title);
		std::this_thread::sleep_for(std::chrono::milliseconds(1200));
	}
	else if (userNum != choiceOne && userNum != choiceTwo && userNum != 0) {
		clearScreen();
		title.pop_back();
		title.pop_back();
		title.pop_back();
		title.push_back(f);
		displayTitle(title);
		std::this_thread::sleep_for(std::chrono::milliseconds(1200));
	}
}



	
