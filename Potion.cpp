 #include "Potion.h"

Potion::Potion(const std::string& n, const std::string& r, int heal)
    : Item(n, r), healAmount(heal) {}

void Potion::use() const {
    std::cout << "Du dricker " << name << " från " << region
              << " och återfår " << healAmount << " HP!\n";
}

void Potion::describe() const {
    std::cout << "Dryck: " << name << " (" << region << "), Helar: " << healAmount << " HP\n";
}
