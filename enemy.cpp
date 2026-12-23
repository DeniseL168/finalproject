/*
Name: Denise Lee
System: PC
*/

#include "Enemy.h"
#include <iostream>

using namespace std;

//default constructor
Enemy::Enemy()
{
    name = "";
    health = 10;
}
//constructor
Enemy::Enemy(string n, int h)
{
    name = n;
    health = h;
}
//returns enemy name
string Enemy::getName() const
{
    return name;
}
//get enemy health
int Enemy::getHealth() const
{
    return health;
}
//reduce enemy health after attack
void Enemy::takeDamage(int d)
{
    health -= d;

    if (health < 0)
        health = 0;
}
//defeat enemy
bool Enemy::defeated() const
{
    return health == 0;
}
//display enemy name and health
void Enemy::show() const
{
    cout << name << " HP: " << health << endl;
}
