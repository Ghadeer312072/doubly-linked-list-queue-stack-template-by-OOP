#pragma once
#include "clsDbLinkedList.h"
template<class T>
class clsMyQueue
{
private:
public:
    clsDbLinkedList<T> _myList;

    void Push(T value) {
        _myList.InsertAtEnd(value);
    }
    void Print() {
        _myList.Print();
    }
    T Size() {
        return _myList.Size();
    }
    T Front() {
        return _myList.GetItem(0);
    }
    T Back() {
        return _myList.GetItem(Size() - 1);
    }
    void pop() {
        _myList.DeleteFirstNode();
    }
    bool IsEmpty() {
        return _myList.IsEmpty();
    }
    T GetItem(int index) {
        return _myList.GetItem(index);
    }
    void Reverse() {
        _myList.Reverse();
    }
    void UpdateItem(int index, T value) {
        _myList.GetUpdateItem(index, value);
    }
    void InsertAfter(int index, T value) {
        _myList.InsertAfterIndex(index, value);
    }
    void InsertAtFront(T value) {
        _myList.InsertAtBeginning(value);
    }
    void InsertAtBack(T value) {
        _myList.InsertAtEnd(value);
    }
    void Clear() {
        _myList.Clear();
    }
};