/*
Name: Denise Lee
System: PC
*/

#include "Level.h"
#include <iostream>

using namespace std;

//default constructor
Level::Level()
{
    name = "";
    enemyCount = 0;
}

//constructor
Level::Level(string n)
{
    name = n;
    enemyCount = 0;
}
//get level name
string Level::getName() const
{
    return name;
}
//add enemy to level
void Level::addEnemy(int index, Enemy e)
{
    if (index >= 0 && index < 5)
    {
        enemies[index] = e;

        if (index >= enemyCount)
            enemyCount = index + 1;
    }
}
// return enemy reference
Enemy& Level::getEnemy(int index)
{
    return enemies[index];
}
// display enemies
void Level::displayEnemies() const
{
    cout << "\n--- " << name << " ---\n";

    for (int i = 0; i < enemyCount; i++)
    {
        cout << i + 1 << ". ";
        enemies[i].show();
    }
}
//clear enemies
void Level::clearEnemies()
{
    enemyCount = 0;
}
// number of enemies
int Level::getEnemyCount() const
{
    return enemyCount;
}