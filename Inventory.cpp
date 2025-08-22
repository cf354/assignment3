#include <iostream>
#include <algorithm>
#include "Item.h"

using namespace std;

template <typename T>
class Inventory {
public:
	Inventory(int capacity=10);
	Inventory(const Inventory<T>& other);
	~Inventory();
private:
	T* pItems;
	int capacity;
	int size;
public:
	void AddItem(const T& item);
	void RemoveLastItem();
	int GetSize()const;
	int GetCapacity()const;
	void PrintAllItems()const;	
	void assign(const Inventory<T>& other);
	void Resize(int newCapacity);
	void SortItems();

};




template<typename T>
Inventory<T>::Inventory(int capacity) {
	if (capacity <= 0) {
		capacity = 1;
	}
	this->capacity = capacity;
	this->size = 0;
	pItems = new T[capacity];
}

template<typename T>
Inventory<T>::~Inventory()
{
	delete[] pItems;
	pItems = nullptr;
}

template<typename T>
void Inventory<T>::AddItem(const T& item)
{
	if (size >= capacity) {
		Resize(capacity * 2);
	}
	pItems[size++] = item;
}

template<typename T>
void Inventory<T>::RemoveLastItem()
{
	if (size <= 0) {
		cout << "인벤토리가 비었습니다." << endl;
	}
	else {
		size--;
	}
}

template<typename T>
int Inventory<T>::GetSize() const
{
	return size;
}

template<typename T>
int Inventory<T>::GetCapacity() const
{
	return capacity;
}

template<typename T>
void Inventory<T>::PrintAllItems() const
{
	for (int i = 0; i < size; i++) {
		cout << "[이름 : " << pItems[i].getname() << "]" << endl;
	}
}

template<typename T>
Inventory<T>::Inventory(const Inventory<T>& other)
{
	capacity = other.capacity;
	size = other.size;
	pItems = new T[capacity];
	for (int i = 0; i < size; i++) {
		pItems[i] = other.pItems[i];
	}
	cout << "인벤토리 복사완료" << endl;
}

template<typename T>
void Inventory<T>::assign(const Inventory<T>& other)
{
	if (this == &other) {
		return;
	}
	delete[] pItems;
	capacity = other.capacity;
	size = other.size;
	pItems = new T[capacity];
	for (int i = 0; i < size&&i<capacity; i++) {
		pItems[i] = other.pItems[i];
	}
}

template<typename T>
void Inventory<T>::Resize(int newCapacity)
{
	if (newCapacity <= 0) {
		return;
	}
	T* newItems = new T[newCapacity];
	for (int i = 0; i < size&&i<capacity; i++) {
		newItems[i] = pItems[i];
	}
	delete[] pItems;
	pItems = newItems;
	capacity = newCapacity;

}

template<typename T>
void Inventory<T>::SortItems()
{
	std::sort(pItems, pItems+size, [](const T& a, const T& b) {return a.getprice() < b.getprice(); });
}


