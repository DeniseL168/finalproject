#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;
class Item
{
private:
    string name;
    int value;
    int amount;

public:
    Item();
    Item(string n, int v, int a = 1);

    string getName() const;
    int getValue() const;

    int getAmount() const;
    void increaseAmount();
    void decreaseAmount();
    void show() const;
    friend ostream& operator<<(ostream &out, const Item &item);  //overloaded << allows printing
    bool operator==(const Item &other) const; //overloaded ==: compares
};

#endif