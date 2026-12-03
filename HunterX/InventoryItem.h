//
// Created by Brandon on 11/26/2026.
//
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
