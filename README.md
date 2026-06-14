README — Object-Oriented Programming and Memory Management in C++
Purpose
Simple C++ project to demonstrate OOP (classes, inheritance, polymorphism) and manual memory management (stack vs heap).

Main features
Abstract base class Item with virtual methods.
Derived classes: Weapon, Armor, Potion (each with specific attributes and overridden methods).
Polymorphic behavior when using/equipping items.
Heap allocation: create items with new and store raw pointers in a std::vector.
Stack allocation: create some item instances as automatic variables to show difference.
Manual deletion: delete all heap-allocated items to avoid leaks (no smart pointers).
Player class holding an inventory (vector of Item*), functions to add items, list inventory, and use/equip items.
Suggested classes
Item (abstract): virtual void use(), virtual std::string info(), virtual ~Item().
Weapon : damage, equip/attack behavior.
Armor : defense, equip/wear behavior.
Potion : heal amount, consume behavior.
Player : name, inventory (std::vector<Item*>), addItem(Item*), showInventory(), useItem(index).
Memory rules
Allocate some items with new and push pointers into vectors.
Also create some items as stack variables and demonstrate calling methods.
Before program exit, iterate inventory and delete each heap pointer, then clear the vector.
Do not use std::unique_ptr or std::shared_ptr*
Project structure
headers: Item.h, Weapon.h, Armor.h, Potion.h, Player.h
implementations: Item.cpp, Weapon.cpp, Armor.cpp, Potion.cpp, Player.cpp, main.cpp
Compile with a standard C++ compiler (e.g., g++ -std=c++17 *.cpp -o rpg)
