 #include "ItemFactory.h"

Item* createRegionalWeapon(int regionId) {
    switch (regionId) {
        case 1: return new Weapon("Bajonett från Södermalm", "Stockholm", WeaponEffect::STUN, 6);
        case 2: return new Weapon("Spade från Falun", "Dalarna", WeaponEffect::NONE, 5);
        case 3: return new Weapon("Yxa från Kiruna", "Norrland", WeaponEffect::FREEZE, 8);
        case 4: return new Weapon("Kavel från Götaland", "Götaland", WeaponEffect::STUN, 4);
        case 5: return new Weapon("Långkniv från Skåne", "Skåne", WeaponEffect::BURN, 7);
        case 6: return new Weapon("Slunga från Gotland", "Gotland", WeaponEffect::NONE, 3);
        default: return new Weapon("Träpinne", "Okänd", WeaponEffect::NONE, 1);
    }
}

Item* createRegionalArmor(int regionId) {
    switch (regionId) {
        case 1: return new Armor("Tunnelbaneskydd", "Stockholm", 4);
        case 2: return new Armor("Dalasköld", "Dalarna", 5);
        case 3: return new Armor("Renpäls", "Norrland", 6);
        case 4: return new Armor("Järnväst", "Götaland", 4);
        case 5: return new Armor("Skåneväst", "Skåne", 3);
        case 6: return new Armor("Gotlandsrustning", "Gotland", 5);
        default: return new Armor("Träsköld", "Okänd", 2);
    }
}

 Item* createRegionalPotion(int regionId) {
    switch (regionId) {
        case 1: return  new Potion("Latte Elixir", "Stockholm", 15);
        case 2: return  new Potion("Latte Elixir", "Stockholm", 15);
        case 3: return new Potion("Snöbrygd", "Norrland", 25);
        case 4: return new Potion("Mjöd", "Götaland", 18);
        case 5: return new Potion("Äggtoddy", "Skåne", 22);
        case 6: return new Potion("Gotlandsbrygd", "Gotland", 17);
        default: return new Potion("Okänd dryck", "Okänd", 10);
    }
}

 