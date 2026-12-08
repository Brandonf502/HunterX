/*
 * HunterX.cpp
 * Last modified: 2026-12-06
 * Starts the console RPG by passing control to the PlayGame loop.
 */

#include <iostream>
#include "PlayGame.h"

/*
 * main - 2026-12-06
 * Constructs PlayGame and starts gameOn(), which builds the world map and
 * runs the title screen and menus. Creating or selecting a character leads
 * to roaming, where input drives movement, scenes, and map requests.
 */

/*
 * Course concepts used in HunterX
 *
 * List: Map::buildMap links Area objects through next and previous pointers
 * to form a circular doubly linked list. Map::displayMap follows those links
 * when the player pages through areas.
 *
 * Tree: contentNode and ContentNodeTree implement a rooted scene tree.
 * Each choice points to a child, and the child stores a parent link for
 * Backspace navigation. Separate return links redirect finished scenes.
 *
 * Graph: Map::buildMap connects Location vertices through directional links.
 * WhaleIsland::movement follows these edges, and Map::drawPaths renders
 * connections between playable locations.
 *
 * Recursion: ContentNodeTree::addContent calls itself for each nested JSON
 * choice. A node with no choices ends that branch of the recursion.
 *
 * Queue and hash map: ContentNodeTree uses std::queue to defer return links
 * and std::unordered_map to look up target nodes by ID after loading.
 * Both are standard-library containers.
 */

int main()
{
	PlayGame game;
	game.gameOn();

	return 0;
}


