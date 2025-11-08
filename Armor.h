 #pragma once
#include "Item.h"

class Armor : public Item {
    int defense;
public:
    Armor(const std::string& name, const std::string& region, int defense);

    void use() const override;
    void describe() const override;
};
