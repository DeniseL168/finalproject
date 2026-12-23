#ifndef WEAPON_H
#define WEAPON_H

#include <string>
#include <iostream>
using namespace std;

class Weapon
{
private:
    string name;
    int damage;
    int durability;

public:
    Weapon();
    Weapon(string n, int d, int dur);

    string getName() const;
    int getDamage() const;
    int getDurability() const;

    void use();
    friend ostream& operator<<(ostream &out, const Weapon &w); //function overloading
};

#endif