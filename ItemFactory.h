 #pragma once
#include "Item.h"     // Viktigt! Item måste vara definierad
#include "Weapon.h"
#include "Armor.h"
#include "Potion.h"

Item* createRegionalWeapon(int regionId);
Item* createRegionalArmor(int regionId);
Item* createRegionalPotion(int regionId);
