/*
 * Location.cpp
 * Last modified: 2026-12-06
 * Represents a map location with directional links, coordinates, and an optional content path.
 */

#include "Location.h"

#include <vector>


Location::Location(const std::string& locationName) : name(locationName) {}

std::string Location::getName() const {
	return name;
}

void Location::setPath(const std::string& path) {
	this->filePath = path;
}

std::string Location::getPath() const {
	return this->filePath;
}

Area* Location::getArea() const {
	return area;
}

void Location::setArea(Area* locationArea) {
	area = locationArea;
}

Location* Location::getNorth() const {
	return this->north;
}

Location* Location::getEast() const {
	return this->east;
}

Location* Location::getSouth() const {
	return this->south;
}

Location* Location::getWest() const {
	return this->west;
}

void Location::setNorth(Location* location = nullptr) {
	this->north = location;
}

void Location::setEast(Location* location = nullptr) {
	this->east = location;
}

void Location::setSouth(Location* location = nullptr) {
	this->south = location;
}

void Location::setWest(Location* location = nullptr) {
	this->west = location;
}

void Location::setCoordinates(Coordinates coordinates) {
	this->position = coordinates;
}

Location::Coordinates Location::getCoordinates() const {
	return this->position;
}

// The map represents its borders as nodes with no outgoing links.
bool Location::isBorder() const{
	if (
		this->getNorth() == nullptr &&
		this->getEast() == nullptr &&
		this->getSouth() == nullptr &&
		this->getWest() == nullptr
		) {
		return true;
	}
	return false;
}

std::vector<Location*> Location::getNeighbors() const {
	// The rendered paths connect playable locations and skip blocked border exits.
	std::vector<Location*> neighbors;
	if (getNorth() && !this->getNorth()->isBorder()) {
		Location* northNeighbor = this->getNorth();
		neighbors.emplace_back(northNeighbor);
	}
	if (getEast() && !this->getEast()->isBorder()) {
		Location* eastNeighbor = this->getEast();
		neighbors.push_back(eastNeighbor);
	}
	if (getSouth() && !this->getSouth()->isBorder()) {
		Location* southNeighbor = this->getSouth();
		neighbors.push_back(southNeighbor);
	}
	if (getWest() && !this->getWest()->isBorder()) {
		Location* westNeighbor = this->getWest();
		neighbors.push_back(westNeighbor);
	}
	return neighbors;
}
