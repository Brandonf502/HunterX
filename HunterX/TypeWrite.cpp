/*
 * TypeWrite.cpp
 * Last modified: 2026-12-06
 * Provides animated console output and terminal clearing helpers.
 */

#include <iostream>
#include <thread>
#include <chrono>
#include "TypeWrite.h"

void typeWrite(const std::string& letters) {

	for (int i = 0; i < letters.size(); ++i) {
		std::cout << letters[i] << std::flush;
		std::this_thread::sleep_for(std::chrono::milliseconds(45));
	}
	std::cout << std::endl;
}

void clearScreen() {
	// ANSI escapes clear the screen and scrollback and move the cursor home.
	std::cout << "\x1B[2J\x1B[3J\x1B[H" << std::flush;
}

void clearContentArea() {
	// Start clearing at row five to preserve the first four rows of the display.
	std::cout << "\x1b[5;1H\x1b[J" << std::flush;
}