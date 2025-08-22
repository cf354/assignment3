#include "Inventory.cpp"
#include "Item.h"
#include <iostream>
using namespace std;
int main() {
    Inventory<item> inv1(3);
    item test1[3];
    for (int i = 0; i < 3; i++) {
        string input;
        cout << "item1 input : ";
        cin >> input;
        test1[i].setname(input);
        int inputn;
        cout << "item1 price :";
        cin >> inputn;
        test1[i].setprice(inputn);
    }
    for (int i = 0; i < 3; i++) {
        inv1.AddItem(test1[i]);
    }
    
    
    inv1.PrintAllItems();

    cout <<inv1.GetCapacity()<< endl;
    inv1.RemoveLastItem();//지우기
    inv1.PrintAllItems();

    item test2("test2",50);
    item test3("test3", 60);
    inv1.AddItem(test3);
    inv1.AddItem(test2);//자동확장 확인하기
    cout << inv1.GetCapacity() << endl;//6이 출력되어 정상동작 되는 것을 확인했음.
    inv1.PrintAllItems();
    Inventory<item> inv2(3);
    cout << endl;
    inv2.assign(inv1);
    inv2.PrintAllItems();//복사 확인
    cout << endl;
    inv1.SortItems();
    inv1.PrintAllItems();//정렬확인

    return 0;
    
    
}