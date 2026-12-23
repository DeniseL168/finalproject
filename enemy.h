#ifndef ENEMY_H
#define ENEMY_H

#include <string>

using namespace std;

class Enemy
{
private:
    string name;
    int health;

public:
    Enemy();
    Enemy(string n, int h = 10);

    string getName() const;
    int getHealth() const;

    void takeDamage(int d);

    bool defeated() const;

    void show() const;
};

#endif