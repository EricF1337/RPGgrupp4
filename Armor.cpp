 #include "Armor.h"
#include <iostream>

Armor::Armor(const std::string& name, const std::string& region, int defense)
    : Item(name, region), defense(defense) {}

void Armor::use() const {
    std::cout << "Du tar på dig rustningen " << name << " från " << region
              << " och får +" << defense << " försvar!\n";
}

void Armor::describe() const {
    std::cout << "Rustning: " << name << " (" << region << "), Försvar: "
              << defense << std::endl;
}
