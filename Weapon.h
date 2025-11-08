 #pragma once
#include "Item.h"
#include <string>

enum class WeaponEffect { STUN, BURN, FREEZE, NONE };

class Weapon : public Item {
    WeaponEffect effect;
    int damage;

public:
    Weapon(const std::string& name, const std::string& region, WeaponEffect effect, int damage);

    void use() const override;
    void describe() const override;

private:
    std::string getEffectName() const;
};
