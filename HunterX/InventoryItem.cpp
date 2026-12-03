//
// Created by Brandon on 11/26/2026.
//

#include "InventoryItem.h"

void InventoryItem::setItemName(std::string name) {
    this->itemName = name;
}

void InventoryItem::setItemType(std::string type) {
    this->itemType = type;
}

std::string InventoryItem::getItemType() {
    return itemType;
}

std::string InventoryItem::getItemName() {
    return itemName;
}

void InventoryItem::attribute() {
   
}

void InventoryItem::useItem() {

}