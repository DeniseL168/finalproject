#ifndef GAME_H
#define GAME_H

#include <string>
#include "Player.h"
#include "Level.h"
#include "Shop.h"

using namespace std;

class Game
{
private:
    Player player;
    Level levels[4];
    Shop shop;
    int currentLevel;
    int enemyCount;

    Enemy grassEnemies[5];
    Enemy forestEnemies[5];
    Enemy caveEnemies[5];
    Enemy castleEnemies[5];

    void generateEnemies();
    void loadLevelStory(int level);

public:
    Game(string name);   

    void play();
    void collect();
    void visitShop();
    bool fight(Level &level);
    void displayStatus();
};

#endif