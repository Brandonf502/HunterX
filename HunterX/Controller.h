/*
 * Controller.h
 * Last modified: 2026-12-06
 * Provides the interface for turning keystrokes into game actions.
 */

#pragma once

enum class Action {
	North, East, South, West,
	Inventory, Menu, Exit, Number,
	Map, Enter, Back, None
};

struct Input {
	Action action = Action::None;
	int number = 0;
};

class Controller {
public:
	Input readAction();
};

