/*
 * Area.cpp
 * Brandon Fisher
 * Last modified: 2026-12-06
 * Defines a world area, its locations, and its links to other areas.
 */

#include "Area.h"

Area::Area(const std::string& areaName) : name(areaName) {}

std::vector<Location>& Area::getLocations() {
    return this->locations;
}