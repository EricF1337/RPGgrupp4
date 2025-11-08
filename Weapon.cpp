 #include "Weapon.h"
#include <iostream>

Weapon::Weapon(const std::string& n, const std::string& r, WeaponEffect e, int d)
    : Item(n, r), effect(e), damage(d) {}

void Weapon::use() const {
    std::cout << "Du svingar " << name << " från " << region
              << " och gör " << damage << " skada med effekt: " 
              << getEffectName() << "!\n";
}

void Weapon::describe() const {
    std::cout << "Vapen: " << name << " (" << region 
              << "), Skada: " << damage 
              << ", Effekt: " << getEffectName() << "\n";
}

std::string Weapon::getEffectName() const {
    switch (effect) {
        case WeaponEffect::STUN: return "Stun";
        case WeaponEffect::BURN: return "Burn";
        case WeaponEffect::FREEZE: return "Freeze";
        default: return "Ingen";
    }
}
