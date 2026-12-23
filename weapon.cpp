/*
Name: Denise Lee
System: PC
*/

#include "Weapon.h"
#include <iostream>

using namespace std;

//default constructor
Weapon::Weapon()
{
    name = "None";
    damage = 0;
    durability = -1;
}
//constructor
Weapon::Weapon(string n, int d, int dur)
{
    name = n;
    damage = d;
    durability = dur;
}
//return weapon name
string Weapon::getName() const
{
    return name;
}
//get weapon damage
int Weapon::getDamage() const
{
    return damage;
}
//get weapon durability
int Weapon::getDurability() const
{
    return durability;
}
//decrease durability when used
void Weapon::use()
{
    durability--;

    if(durability == 0)
    {
        cout << "\nYour "<< name << " broke!\n";

    }
}
//overloaded << operator to display weapon info
ostream& operator<<(ostream &out, const Weapon &w)
{
    out << w.name << " Damage: " << w.damage << " Durability: " << w.durability;

    return out;
}