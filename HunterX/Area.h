/*
 * Area.h
 * Last modified: 2026-12-06
 * Defines a world area, its locations, and its links to other areas.
 */

#pragma once
#include "Location.h"
#include <iostream>
#include <vector>

class Area {
public:
	std::string name;
	std::vector<Location> locations;
	Area* next = nullptr;
	Area* previous = nullptr;

	Area(const std::string& areaName);
	std::vector<Location>& getLocations();
};