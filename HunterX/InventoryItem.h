/*
 * InventoryItem.h
 * Last modified: 2026-12-06
 * Represents an inventory item with a name and type.
 */

#include <iostream>

#pragma once


class InventoryItem {
private:
    std::string itemType;
    std::string itemName;
public:
    void setItemName(std::string itemName);
    void setItemType(std::string itemType);
    std::string getItemType();
    std::string getItemName();
    void attribute();
    void useItem();
};
