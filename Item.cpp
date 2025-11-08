#include "Item.h"
#include <iostream>

Item::Item(const std::string& n, const std::string& r)
    : name(n), region(r) {}

Item::~Item() {}

void Item::describe() const {
    std::cout << "Föremål: " << name << " (" << region << ")\n";
}
