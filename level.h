#ifndef LEVEL_H
#define LEVEL_H

#include <string>
#include "Enemy.h"

using namespace std;

class Level
{
private:
    string name;
    Enemy enemies[5];
    int enemyCount;

public:
    Level();

    Level(string n);

    string getName() const;

    void addEnemy(int index, Enemy e);

    Enemy& getEnemy(int index);

    void displayEnemies() const;

    void clearEnemies();

    int getEnemyCount() const;
};

#endif