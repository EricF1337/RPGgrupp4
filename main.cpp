// main.cpp
#include <iostream>
#include <limits>
#include "Player.h"
#include "ItemFactory.h"

int safeIntInput() {
    int x;
    while (!(std::cin >> x)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ogiltigt val — försök igen: ";
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return x;
}

void showRegionMenu() {
    std::cout << "Välj region:\n"
              << "1) Stockholm\n"
              << "2) Dalarna\n"
              << "3) Norrland\n"
              << "4) Götaland\n"
              << "5) Skåne\n"
              << "6) Gotland\n";
}

int main() {
    std::cout << "=== RPG Inventarie (OOP och Minneshantering i C++) ===\n";
    Player player("Spelare");

    {
        std::cout << "\n-- Skapar ett vapen på STACKEN (ej i inventariet) --\n";
        Weapon stackWeapon("Kavel (stack)", "Götaland", WeaponEffect::STUN, 2);
        stackWeapon.describe();
        stackWeapon.use();
    }

    bool running = true;
    while (running) {
        std::cout << "\nHuvudmeny:\n"
                  << "1) Lägg till föremål\n"
                  << "2) Visa inventariet\n"
                  << "3) Använd föremål\n"
                  << "4) Ta bort föremål\n"
                  << "5) Utrusta vapen / rustning\n"
                  << "6) Visa utrustning\n"
                  << "0) Avsluta\n"
                  << "Val: ";
        int choice = safeIntInput();

        switch (choice) {
            case 1: {
                std::cout << "Typ av föremål: 1)Vapen  2)Rustning  3)Dryck\nVal: ";
                int t = safeIntInput();
                showRegionMenu();
                std::cout << "Val (region): ";
                int r = safeIntInput();

                Item* created = nullptr;
                if (t == 1) created = createRegionalWeapon(r);
                else if (t == 2) created = createRegionalArmor(r);
                else if (t == 3) created = createRegionalPotion(r);

                if (created) player.addItem(created);
                break;
            }
            case 2: player.showInventory(); break;
            case 3: {
                player.showInventory();
                std::cout << "Index att använda: ";
                int idx = safeIntInput();
                player.useItem(static_cast<size_t>(idx));
                break;
            }
            case 4: {
                player.showInventory();
                std::cout << "Index att ta bort: ";
                int idx = safeIntInput();
                player.removeItem(static_cast<size_t>(idx));
                break;
            }
            case 5: {
                player.showInventory();
                std::cout << "Utrusta (1)Vapen / (2)Rustning: ";
                int type = safeIntInput();
                std::cout << "Index: ";
                int idx = safeIntInput();
                if (type == 1) player.equipWeapon(static_cast<size_t>(idx));
                else player.equipArmor(static_cast<size_t>(idx));
                break;
            }
            case 6: player.showEquipped(); break;
            case 0: running = false; break;
            default: std::cout << "Ogiltigt val.\n";
        }
    }

    std::cout << "Avslutar programmet. Minnet frigörs...\n";
    return 0;
}
