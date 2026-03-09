#pragma once
#include<iostream>
using namespace std;

template <class T>
class clsDbLinkedList
{
private:
	
	int _size = 0;
public:
	class Node {
	public:
		T value;
		Node* prev;
		Node* next;
	};
	Node* head = NULL;

	void InsertAtBeginning(T value) {
		Node* newNode = new Node();
		newNode->value = value;
		newNode->prev = NULL;
		newNode->next = head;
		if (head != NULL) {
			head->prev = newNode;
		}
		head = newNode;
		_size++;
	}
	void Print() {
		cout << "\n";
		if (head == NULL)return;
		Node* Current = head;
		while (Current != NULL) {
			cout << Current->value << " ";
			Current = Current->next;
		}
		
	}
	Node* Find(T value) {
		if(head == NULL)return NULL;
		Node* Current = head;
		while (Current != NULL) {
			if (Current->value == value)
				return Current;
			Current = Current->next;

		}
		return NULL;
	}
	void InsertAfter(Node* prevNode, T value) {
		if (head == NULL)return;
		Node* newNode = new Node();
		newNode->value = value;
		newNode->next = prevNode->next;
		newNode->prev = prevNode;
		if (prevNode->next != NULL) {
			prevNode->next->prev = newNode;
		}
		prevNode->next = newNode;
		_size++;
			
	}
	void InsertAtEnd(T value) {
		Node* newNode = new Node();
		newNode->value = value;
		newNode->next = NULL;
		if (head == NULL) {
			newNode->prev = head;
			head= newNode;
			_size++;
			return;
		}
		Node* Current = head;
		while (Current->next  != NULL) {
			Current = Current->next;
		}
		newNode->prev = Current;
		Current->next = newNode;
		_size++;
	}
	void DeleteNode(Node* node) {
		if (head == NULL)return;
		Node* Current = node;
		if (head == node) {
			head = head->next;
		}
		if(node->next!=NULL)
		node->next->prev = node->prev;
		if (node->prev != NULL) {
			node->prev->next = node->next;
		}
		delete Current;
		_size--;
	}
	void DeleteFirstNode() {
		if (head == NULL)return;
		Node* Current = head;
		head = head->next;
		if (head != NULL) {
			head->prev = NULL;
		}
		delete Current;
		_size--;
	}
	void DeleteLastNode() {
		if (head == NULL)return;
		if (head->next == NULL) {
			delete head;
			head = NULL;
			_size--;
			return;
		}
		Node* Current = head;
		while (Current->next  != NULL) {
			Current = Current->next;
		}
		Current->prev->next=NULL;
		delete Current;
		_size--;
	}
	int Size() {
		return _size;
	}
	bool IsEmpty() {
		return _size == 0;
	}
	void Clear() {
		while (_size>0) {
			DeleteFirstNode();
		}
	}
	void Reverse() {
		if (head == NULL)return;
		Node* Current = head;
		Node* nextNode = head;

		while (nextNode != NULL) {
			Current = nextNode;
			nextNode = Current->next ;
			Current->next = Current->prev;
			Current->prev= nextNode;
			

		}
		head = Current;
	}

	Node* GetNode(int index) {
		int currentIndex = 0;

		if (index > _size - 1 || index < 0)return NULL;
		Node* current = head;
		while (current != NULL) {

			if (currentIndex == index) {
				return current;
			}
			currentIndex++;
			current = current->next;
		}
	}
	//////////////////////////////////////////13-14

	T GetItem(int index) {
		Node* node = GetNode(index);
		return node == NULL ? NULL : node->value;
	}
	/////////////////////////////////////////////15-16
	bool GetUpdateItem(int index, T newValue) {
		Node* node = GetNode(index);
		if (node != NULL) {
			node->value = newValue;
			return true;
		}
		else {
			return false;
		}

	}
	///////////////////////////////////////17-18
	bool InsertAfterIndex(int index, T newValue) {
		Node* node = GetNode(index);
		if (node != NULL) {
			InsertAfter(node, newValue);
			return true;
		}
		return false;

	}
};

