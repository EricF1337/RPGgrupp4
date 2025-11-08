// Player.cpp
#include "Player.h"
#include <iostream>

Player::~Player() {
    for (Item* item : inventory) {
        delete item;
    }
}

void Player::addItem(Item* item) {
    inventory.push_back(item);
    std::cout << item->getName() << " lades till i inventariet.\n";
}

void Player::showInventory() const {
    if (inventory.empty()) {
        std::cout << "Inventariet är tomt.\n";
        return;
    }
    std::cout << "\n=== Inventarie ===\n";
    for (size_t i = 0; i < inventory.size(); ++i) {
        std::cout << i << ") ";
        inventory[i]->describe();
    }
}

void Player::useItem(size_t index) {
    if (index < inventory.size()) {
        inventory[index]->use();
    } else {
        std::cout << "Ogiltigt index.\n";
    }
}

void Player::removeItem(size_t index) {
    if (index < inventory.size()) {
        delete inventory[index];
        inventory.erase(inventory.begin() + index);
        std::cout << "Föremål borttaget.\n";
    } else {
        std::cout << "Ogiltigt index.\n";
    }
}

void Player::equipWeapon(size_t index) {
    if (index < inventory.size()) {
        Weapon* w = dynamic_cast<Weapon*>(inventory[index]);
        if (w) {
            equippedWeapon = w;
            std::cout << "Utrustade vapen: " << w->getName() << "\n";
        } else {
            std::cout << "Det där är inte ett vapen!\n";
        }
    }
}

void Player::equipArmor(size_t index) {
    if (index < inventory.size()) {
        Armor* a = dynamic_cast<Armor*>(inventory[index]);
        if (a) {
            equippedArmor = a;
            std::cout << "Utrustade rustning: " << a->getName() << "\n";
        } else {
            std::cout << "Det där är inte en rustning!\n";
        }
    }
}

void Player::showEquipped() const {
    std::cout << "\n=== Utrustning ===\n";
    std::cout << "Vapen: " << (equippedWeapon ? equippedWeapon->getName() : "Inget") << "\n";
    std::cout << "Rustning: " << (equippedArmor ? equippedArmor->getName() : "Ingen") << "\n";
}
