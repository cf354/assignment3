#pragma once
#include <string>

using namespace std;

class item {
public:
	item(string name="미정", int price=0);
	int getprice()const;
	string getname()const;
	void setname(string name);
	void setprice(int price);
private:
	string type="미정";
	string item_name;
	int price;
};