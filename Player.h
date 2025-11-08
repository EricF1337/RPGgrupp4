 #pragma once
#include <vector>
#include "Item.h"
#include "Weapon.h"
#include "Armor.h"

class Player {
    std::string playerName;

     
    std::vector<Item*> inventory;
    Weapon* equippedWeapon = nullptr;
    Armor* equippedArmor = nullptr;

public:
    Player(const std::string& name) : playerName(name) {}
    ~Player();

    void addItem(Item* item);
    void showInventory() const;
    void useItem(size_t index);
    void removeItem(size_t index);

    void equipWeapon(size_t index);
    void equipArmor(size_t index);
    void showEquipped() const;
};
