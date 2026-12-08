/*
 * PlayerRequest.h
 * Last modified: 2026-12-06
 * Defines the requests that exploration returns to the game loop.
 */

#pragma once

enum class PlayerRequest {
	None,
	Map,
	Inventory,
	Stats,
};

