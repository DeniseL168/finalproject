#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "Item.h"
#include "Weapon.h"

using namespace std;

class Player
{
private:
    string name;

    int lives;
    int coins;
    int rocks;

    Weapon weapon;

    Item inventory[50];
    int inventorySize;

public:
    // constructors
    Player();
    Player(string n);

    void setName(string n);
    void addCoins(int c);
    void addRocks(int r);
    void loseLife();
    void gainLife();

    // inventory
    void addItem(Item item);
    void showInventory(bool detailed = false);
    void removeCoins(int amount);
    // weapon
    void setWeapon(Weapon w);
    void checkBrokenWeapon();
    Weapon& getWeapon();

    // accessors
    string getName() const;
    int getCoins() const;
    int getRocks() const;
    int getLives() const;

    // gameplay
    bool spendCoins(int amount);
    bool useRock();
};

#endif