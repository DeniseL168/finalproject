/*
Name: Denise Lee
System: PC
*/

#include "Player.h"
#include <iostream>
#include <algorithm>

using namespace std;

// default constructor
Player::Player()
{
    name = "";
    lives = 3;
    coins = 0;
    rocks = 0;
    inventorySize = 0;

}
// constructor
Player::Player(string n)
{
    name = n;
    lives = 3;
    coins = 0;
    rocks = 0;
    inventorySize = 0;
    weapon = Weapon();
}
// add coins
void Player::addCoins(int c)
{
    coins += c;
}

// add rocks
void Player::addRocks(int r)
{
    rocks += r;
}

// lose life
void Player::loseLife()
{
    if(lives > 0)
        lives--;
}

// gain life
void Player::gainLife()
{
    lives++;
}

// add item to inventory
void Player::addItem(Item item)
{
    // check if item already exists
    for(int i = 0; i < inventorySize; i++)
    {
        if(inventory[i] == item)
        {
            for(int j = 0; j < item.getAmount(); j++)
            {
                inventory[i].increaseAmount();
            }
            return;
        }
    }
    // otherwise add new item
    if(inventorySize < 50)
    {
        inventory[inventorySize] = item;
        inventorySize++;
    }
}
//compares item
bool compareItems(const Item &a, const Item &b)
{
    return a.getName() < b.getName();
}
//displays inventory 
void Player::showInventory(bool detailed)
{
    cout << "\n========== INVENTORY ==========\n";

    if(inventorySize == 0)
    {
        cout << "Empty\n";
        return;
    }
    // sort inventory alphabetically by item name
    sort(inventory, inventory + inventorySize, compareItems);

    for(int i = 0; i < inventorySize; i++)
    {
        cout << i + 1 << ". " << inventory[i] << endl;
    }

    cout << "===============================\n";
}
// set weapon
void Player::setWeapon(Weapon w)
{
    weapon = w;
}
// get weapon
Weapon& Player::getWeapon()
{
    return weapon;
}
//check if weapon is broken
void Player::checkBrokenWeapon()
{
    if(weapon.getDurability() <= 0)
    {
        string brokenWeapon = weapon.getName();

        // remove one weapon from inventory
        for(int i = 0; i < inventorySize; i++)
        {
            if(inventory[i].getName() == brokenWeapon)
            {
                inventory[i].decreaseAmount();
                // delete item if none left
                if(inventory[i].getAmount() == 0)
                {
                    for(int j = i; j < inventorySize - 1; j++)
                    {
                        inventory[j] = inventory[j+1];
                    }
                    inventorySize--;
                }
                break;
            }
        }
        // find another weapon
        for(int i = 0; i < inventorySize; i++)
        {
            if(inventory[i].getName() == "Bow")
            {
                weapon = Weapon("Bow",5,5);
                cout << "You equipped your Bow!\n";
                return;
            }
            else if(inventory[i].getName() == "Hammer")
            {
                weapon = Weapon("Hammer",10,5);
                cout << "You equipped your Hammer!\n";
                return;
            }
            else if(inventory[i].getName() == "Stick")
            {
                weapon = Weapon("Stick",3,2);
                cout << "You equipped your Stick!\n";
                return;
            }
            else if(inventory[i].getName() == "Strong Rock")
            {
                weapon = Weapon("Strong Rock",5,3);
                cout << "You equipped your Strong Rock!\n";
                return;
            }
        }

        weapon = Weapon();
    }
}
//remove coins from inventory
void Player::removeCoins(int amount)
{
    for(int i = 0; i < inventorySize; i++)
    {
        if(inventory[i].getName() == "Coin")
        {
            while(amount > 0 && inventory[i].getAmount() > 0)
            {
                inventory[i].decreaseAmount();
                amount--;
            }

            // Remove the item completely if none are left
            if(inventory[i].getAmount() == 0)
            {
                for(int j = i; j < inventorySize - 1; j++)
                {
                    inventory[j] = inventory[j + 1];
                }
                inventorySize--;
            }

            return;
        }
    }
}
// get name
string Player::getName() const
{
    return name;
}
// get coins
int Player::getCoins() const
{
    return coins;
}
// get rocks
int Player::getRocks() const
{
    return rocks;
}
// get lives
int Player::getLives() const
{
    return lives;
}
// spend coins
bool Player::spendCoins(int amount)
{
    if(coins >= amount)
    {
        coins -= amount;
        return true;
    }

    return false;
}
// use rock
bool Player::useRock()
{
    if(rocks > 0)
    {
        rocks--;
        //updates inventory
        for(int i = 0; i < inventorySize; i++)
        {
            if(inventory[i].getName() == "Rock")
            {
                inventory[i].decreaseAmount();
                return true;
            }
        }
    }

    return false;
}