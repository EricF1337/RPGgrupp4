 #pragma once
#include <string>
#include <iostream>

class Item {
protected:
    std::string name;
    std::string region;

public:
    Item(const std::string& n, const std::string& r) : name(n), region(r) {}
    virtual ~Item() {}

    virtual void use() const = 0;
    virtual void describe() const = 0;

    std::string getName() const { return name; }
    std::string getRegion() const { return region; }
};
