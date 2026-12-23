/*
Name: Denise Lee
System: PC
*/

#include "Item.h"
#include <iostream>

using namespace std;

//default constructor
Item::Item()
{
    name = "None";
    value = 0;
    amount = 1;
}
//constructor
Item::Item(string n, int v, int a)
{
    name = n;
    value = v;
    amount = a;
}
//returns item name 
string Item::getName() const
{
    return name;
}
//gets item value
int Item::getValue() const
{
    return value;
}
//gets item amount
int Item::getAmount() const
{
    return amount;
}
//increases item amount
void Item::increaseAmount()
{
    amount++;
}
//decreases item amount
void Item::decreaseAmount()
{
    if(amount > 0)
        amount--;
}
// overloaded << operator to display an item
ostream& operator<<(ostream &out, const Item &item)
{
    out << item.name << " x" << item.amount;
    return out;
}
// overloaded == operator to compare item name
bool Item::operator==(const Item &other) const
{
    return name == other.name; //returns true if both items have the same name
}