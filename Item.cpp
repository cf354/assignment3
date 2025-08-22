#include "Item.h"

item::item(string name,int price)
{
	this->item_name = name;
	this->price = price;
}

int item::getprice()const
{
	return price;
}

string item::getname()const
{
	return item_name;
}

void item::setname(string name)
{
	this->item_name = name;
}

void item::setprice(int price)
{
	this->price = price;
}

