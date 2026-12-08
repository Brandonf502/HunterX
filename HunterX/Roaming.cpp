/*
 * Roaming.cpp
 * Last modified: 2026-12-06
 * Manages exploration by area and communicates menu requests to the game loop.
 */

#include "Roaming.h"
#include "TypeWrite.h"
#include "Controller.h"
#include "WhaleIsland.h"
#include "Player.h"
#include "Area.h"
#include "PlayerRequest.h"
#include <cstdlib>

void AreaState::roam(Player& player) {
	playerRequest = PlayerRequest::None;
	switch (currentArea) {
	case Roaming::WhaleIsland: {
		clearScreen();
		typeWrite("======== Whale Island ========\n");
		std::string location = player.getCurrentLocation()->getName();
		typeWrite("    ==== " + location + " ====    \n");
		Area* playerArea = player.getCurrentArea(player.getCurrentLocation());
		WhaleIsland whaleIsland(playerArea);
		// A content path enables a scene prompt before the normal movement input.
		bool hasContent = !player.getCurrentLocation()->getPath().empty();
		if (hasContent) {
			typeWrite("Press Enter.");
			Input input = Controller().readAction();
			if (input.action == Action::Enter) {
				whaleIsland.displayContent(player);
			}
		}
		Input input = Controller().readAction();
		whaleIsland.movement(player, input);


		if (input.action == Action::Inventory) {
			playerRequest = PlayerRequest::Inventory;
		}
		else if (input.action == Action::Map) {
			playerRequest = PlayerRequest::Map;
		}
		else if (input.action == Action::Menu) {
			playerRequest = PlayerRequest::Stats;
		}
		else if (input.action == Action::Exit) {
			exit(0);
		}
		
		break;
	}
	case Roaming::HeavensArena: {
		typeWrite("======== Heavens Arena ========\n");
		Input input = Controller().readAction();
		break;
	}
	case Roaming::GreedIsland: {
		typeWrite("======== Greed Island ========\n");
		Input input = Controller().readAction();
		break;
	}
	}
}