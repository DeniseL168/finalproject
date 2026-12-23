/*
Name: Denise Lee
System: PC
*/

#include "Shop.h"
#include <iostream>

using namespace std;

//display shop
void Shop::display(Player &player)
{
    cout << "\n========== SHOP ==========\n";
    cout << "Coins: " << player.getCoins() << endl;
    cout << "\nAvailable weapons:\n";
    if(player.getCoins() >= 1)
    {
        cout << "1. Bow: 20 coins - Damage: 5\n";
    }
    if(player.getCoins() >= 20)
    {
        cout << "2. Hammer: 50 coins - Damage: 10\n";
    }
    if(player.getCoins() >= 50)
    {
        cout << "3. Sword: 100 coins - Damage: 30\n";
    }
    if(player.getCoins() >= 100)
    {
        cout << "4. Diamond Sword: 200 coins - Damage: 50\n";
    }
    cout << "0. Leave shop\n";
    cout << "==========================\n";
}
//buy weapon
void Shop::buyWeapon(Player &player, int choice)
{
    if(choice == 1 && player.getCoins() >= 20)
    {
        player.spendCoins(20);
        player.removeCoins(20);
        player.setWeapon(Weapon("Bow",5, 5));
        player.addItem(Item("Bow",5));

        cout << "You bought a Bow!\n";
    }
    else if(choice == 2 && player.getCoins() >= 50)
    {
        player.spendCoins(50);
        player.removeCoins(50);
        player.setWeapon(Weapon("Hammer",10,5));
        player.addItem(Item("Hammer",5));

        cout << "You bought a Hammer!\n";
    }
    else if(choice == 3 && player.getCoins() >= 100)
    {
        player.spendCoins(100);
        player.removeCoins(100);
        player.setWeapon(Weapon("Sword",30, 10));
        player.addItem(Item("Sword",5));

        cout << "You bought a Sword!\n";
    }
    else if(choice == 4 && player.getCoins() >= 200)
    {
        player.spendCoins(200);
        player.removeCoins(200);
        player.setWeapon(Weapon("Diamond Sword",50,10));
        player.addItem(Item("Diamond Sword",5));
        
        cout << "You bought a Diamond Sword!\n";
    }
    else
    {
        cout << "You cannot afford this weapon.\n";
    }
}