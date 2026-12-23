/*
Name: Denise Lee
System: PC
Notes for grader: Gameplay 
*/

#include "Game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>
#include <fstream>
using namespace std;


// constructor
Game::Game(string name)
{
    player = Player(name);

    currentLevel = 0;
    enemyCount = 0;

    levels[0] = Level("Grasslands");
    levels[1] = Level("Forest");
    levels[2] = Level("Cave");
    levels[3] = Level("Castle");

    srand(time(0));

    //grass enemies
    grassEnemies[0] = Enemy("Poison Petal",10);
    grassEnemies[1] = Enemy("MushDoom",15);
    grassEnemies[2] = Enemy("Spiky Green",10);
    grassEnemies[3] = Enemy("Chomper Plant",20);
    grassEnemies[4] = Enemy("Thorn King",30);

    //forest enemies
    forestEnemies[0] = Enemy("Leafling",20);
    forestEnemies[1] = Enemy("Venom Vine",25);
    forestEnemies[2] = Enemy("DarkPaw",15);
    forestEnemies[3] = Enemy("Cursed Oak",30);
    forestEnemies[4] = Enemy("Lord Blackfur",50);

    //cave enemies
    caveEnemies[0] = Enemy("Spider",20);
    caveEnemies[1] = Enemy("Bat",30);
    caveEnemies[2] = Enemy("Skeleton",50);
    caveEnemies[3] = Enemy("Ogre",100);
    caveEnemies[4] = Enemy("Goblin King",200);

    //castle enemies
    castleEnemies[0] = Enemy("Dungeon Dweller",40);
    castleEnemies[1] = Enemy("Gargoyle",60);
    castleEnemies[2] = Enemy("Dark Knight",100);
    castleEnemies[3] = Enemy("Shadow Mage",200);
    castleEnemies[4] = Enemy("Dragon",500);
}
//generates randomized enemies but bosses are fixed
void Game::generateEnemies()
{
    Enemy* group;

    if(currentLevel == 0)
        group = grassEnemies;
    else if(currentLevel == 1)
        group = forestEnemies;
    else if(currentLevel == 2)
        group = caveEnemies;
    else
        group = castleEnemies;


    levels[currentLevel].clearEnemies();

    // randomly select 4 minions
    for(int i = 0; i < 4; i++)
    {
        int random = rand() % 4;
        // creates new enemy
        levels[currentLevel].addEnemy(i, group[random]);
    }

    // always add boss
    levels[currentLevel].addEnemy(4, group[4]);
}
//loads level description
void Game::loadLevelStory(int level)
{
    ifstream file("levels.txt");

    string line;
    string section;

    if(level == 0)
        section = "LEVEL 1";
    else if(level == 1)
        section = "LEVEL 2";
    else if(level == 2)
        section = "LEVEL 3";
    else
        section = "LEVEL 4";

    bool display = false;

    while(getline(file,line))
    {
        if(line.find(section) != string::npos)
        {
            display = true;
        }
        else if(display && line.find("LEVEL") != string::npos)
        {
            break;
        }
        if(display)
        {
            cout << line << endl;
        }
    }

    file.close();
}
//collect items
void Game::collect()
{
    int item = rand() % 100;
    // grasslands items
    if(currentLevel == 0)
    {
        if(item < 50)
        {
            cout << "You found 5 coins!\n";

            player.addCoins(5);
            player.addItem(Item("Coin",5, 5));
        }

        else if(item < 80)
        {
            cout << "You found rocks! They can be thrown at enemies!\n";

            player.addRocks(3);
            player.addItem(Item("Rock",3,3));
        }

        else if(item < 95)
        {
            cout << "You found a flower!\n";

            player.addItem(Item("Flower",0, 1));
        }
        else
        {
            cout << "Rare find! Extra life!\n";

            player.gainLife();
        }
    }
    // forest items
    else if(currentLevel == 1)
    {
        if(item < 50)
        {
            cout << "You found 10 coins!\n";
            player.addCoins(10);
            player.addItem(Item("Coin",10, 10));
        }
        else if(item < 80)
        {
            cout << "You found a stick! It can be used as a weapon!\n";
            player.setWeapon(Weapon("Stick",3, 2));
            player.addItem(Item("Stick",3, 1));
        }

        else if(item < 95)
        {
            cout << "You found a leaf!\n";
            player.addItem(Item("Leaf",0, 1));
        }

        else
        {
            cout << "Rare find! Forest Heart gives an extra life!\n";
            player.gainLife();
        }
    }
    // cave items
    else if(currentLevel == 2)
    {
        if(item < 50)
        {
            cout << "You found a crystal worth 15 coins!\n";
            player.addCoins(15);
            player.addItem(Item("Crystal",15, 1));
        }

        else if(item < 80)
        {
            cout << "You found strong rocks! They deal extra damage!\n";
            player.addRocks(5);
            player.setWeapon(Weapon("Strong Rock",5, 3));
            player.addItem(Item("Strong Rock",5, 1));
        }

        else if(item < 95)
        {
            cout << "You found a treasure chest with 25 coins!\n";
            player.addCoins(25);
            player.addItem(Item("Treasure",25, 1));
        }
        else
        {
            cout << "Rare find! Ancient Life Crystal gives an extra life!\n";
            player.gainLife();
            player.addItem(Item("Life Crystal",1, 1));
        }
    }
    //castle items
    else if(currentLevel == 3)
    {
        if(item < 50)
        {
            cout << "You found a gold coins!\n";
            player.addCoins(20);
            player.addItem(Item("Gold Coin",20, 1));
        }

        else if(item < 80)
        {
            cout << "You found a magic scroll!\n";
            player.addItem(Item("Magic Scroll",0,1));
        }

        else if(item < 95)
        {
            cout << "You found a legendary gem worth 50 coins!\n";
            player.addCoins(50);
            player.addItem(Item("Legendary Gem",50,1));
        }
        else
        {
            cout << "Rare find! Phoenix Feather gives an extra life!\n";
            player.gainLife();
            player.addItem(Item("Phoenix Feather",1,1));
        }
    }
}
//opens shop
void Game::visitShop()
{
    int choice;

    shop.display(player);
    cout << "Choice: ";
    cin >> choice;

    if(choice == 0)
    {
        cout << "Leaving shop...\n";
        return;
    }

    shop.buyWeapon(player, choice);
}
//fight
bool Game::fight(Level &level)
{
    cout << "\nEnemies appear!\n";

    Enemy &enemy = level.getEnemy(enemyCount);

    cout << "\nYou fight... ";
    enemy.show();

    while(!enemy.defeated())
    {
        int damage = player.getWeapon().getDamage();

        // use weapon
        if(damage > 0)
        {
            enemy.takeDamage(damage);
            cout << "You attack with " << player.getWeapon().getName() << "!\n";
            player.getWeapon().use();
            player.checkBrokenWeapon();
        }
        // use rocks
        else if(player.useRock())
        {
            cout << "You throw a rock!\n";
            enemy.takeDamage(2);
        }
        // nothing left
        else
        {
            cout << "\nYou need more resources!\n";
            return false;
        }

        cout << "Enemy HP: " << enemy.getHealth() << endl;

        this_thread::sleep_for(chrono::milliseconds(500));
    }

    cout << enemy.getName() << " defeated!\n";

    this_thread::sleep_for(chrono::seconds(1));

    enemyCount++;

    // defeated all 4 minions
    if(enemyCount == 4)
    {
        cout << "\nAll minions defeated!\n";
        cout << "The boss appears!\n";
    }
    // defeated boss
    if(enemyCount == 5)
    {
        return true;
    }
    // minion defeated, continue fighting
    return true;
}
//displays status
void Game::displayStatus() 
{
    cout << "\n------ STATUS ------\n";
    cout << "Player: " << player.getName() << endl;
    cout << "Lives: " << player.getLives() << endl;
    cout << "Coins: " << player.getCoins() << endl;
    if(player.getRocks() > 0)
    {
        cout << "Rocks: " << player.getRocks() << endl;
    }
    cout << "Weapon: " << player.getWeapon() << endl;
    cout << endl;
}
//gameplay loop
void Game::play()
{
    cout << "\nWelcome " << player.getName() << "!\n";

    while(currentLevel < 4 && player.getLives() > 0)
    {
        cout << "\n====================";
        cout << "\nEntering " << levels[currentLevel].getName();
        cout << "\n====================\n";

        loadLevelStory(currentLevel);
        generateEnemies();
        enemyCount = 0;

        bool completed = false;

        while(!completed && player.getLives() > 0)
        {
            int choice;

            cout << "\nWhat would you like to do?\n";
            cout << "1. Collect items\n";
            cout << "2. Visit shop\n";
            cout << "3. Continue\n";
            cout << "4. Show inventory\n";
            cout << "Choice: ";

            cin >> choice;

            if(choice == 1)
            {
                cout << endl;
                collect();
                displayStatus();
            }
            else if(choice == 2)
            {
                cout << endl;
                visitShop();
            }
            else if(choice == 3)
            {
                cout << endl;
                if(fight(levels[currentLevel]))
                {
                    // only complete level after boss
                    if(enemyCount == 5)
                    {
                        cout << "\nLevel Complete!\n";

                        this_thread::sleep_for(chrono::seconds(1));

                        completed = true;
                        currentLevel++;
                    }
                }
            }
            else if(choice == 4)
            {
                cout << endl;
                player.showInventory(true);
            }
            else
            {
                cout <<"\nInvalid choice!\n";
                displayStatus();
            }
        }
    }

    if(player.getLives() > 0)
    {
        cout << "\nCongratulations " << player.getName() << "! You saved the princess!\n";
    }
    cout << "You collected...\n";
    player.showInventory(true);
}