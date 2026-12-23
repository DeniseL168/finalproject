#ifndef SHOP_H
#define SHOP_H

#include "Player.h"

class Shop
{
public:
    void display(Player &player);
    void buyWeapon(Player &player, int choice);
};

#endif