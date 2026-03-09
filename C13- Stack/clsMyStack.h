#pragma once
#include<iostream>
#include"clsDbLinkedList.h"
#include"clsMyQueue.h"

using namespace std;
template <class T>
class clsMyStack:public clsMyQueue<T>
{

public:
	void Push(T value) {
		clsMyQueue<T>::_myList.InsertAtBeginning(value);
	}
	T Top() {
		return clsMyQueue<T>::Front();
	}
	T Bottom() {
		return clsMyQueue<T>::Back();
	}
	
};

