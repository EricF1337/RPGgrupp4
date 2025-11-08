 #pragma once
#include "Item.h"
#include <iostream>

class Potion : public Item {
    int healAmount;
public:
    Potion(const std::string& name, const std::string& region, int healAmount);

    void use() const override;
    void describe() const override;
};
