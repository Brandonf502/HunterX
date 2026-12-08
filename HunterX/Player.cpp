/*
 * Player.cpp
 * Last modified: 2026-12-06
 * Represents the player character and tracks health and current location.
 */

#include "Player.h"


Player::Player()
	: name(""),
	health(100)
{
}

Player::Player(const std::string& playerName) {
	
	name = playerName;
	health = 100;
	currentLocation = nullptr;
	currentArea = nullptr;
}

void Player::setCurrentLocation(Location* location) {
	currentLocation = location;
}

Location* Player::getCurrentLocation() const {
	return currentLocation;
}

Area* Player::getCurrentArea(Location* location) {
	currentArea = location->getArea();
	return currentArea;
}

std::string Player::getName() const {
	return name;
}

int Player::getHealth() const {
	return health;
}
