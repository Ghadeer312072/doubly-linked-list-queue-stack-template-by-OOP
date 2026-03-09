#include <iostream>
//#include"clsDbLinkedList.h"
#include"clsMyStack.h"

using namespace std;
int main()
{
	//clsDbLinkedList<int>  myList;
	//myList.InsertAtBeginning(1);
	//myList.InsertAtBeginning(2);
	//myList.InsertAtBeginning(3);
	//myList.InsertAtBeginning(4);
	//myList.InsertAtBeginning(5);
	//myList.InsertAtBeginning(6);
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;
	//clsDbLinkedList<int>::Node* n1 = myList.Find(1);
	//if (n1 == NULL)cout << "\nNode not Found\n";
	//myList.InsertAfter(n1, 500);
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;

	//n1 = myList.Find(6);
	//myList.InsertAfter(n1, 88);
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;

	//myList.InsertAtEnd(33);
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;

	//n1 = myList.Find(88);
	//myList.DeleteNode(n1);
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;

	//myList.DeleteFirstNode();
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;

	//myList.DeleteLastNode();
	//myList.Print();
	//cout << "Number of items in the Linked List = " << myList.Size() << endl;

	////myList.Clear();
	////myList.Print();
	//myList.Reverse();
	//myList.Print();
	//cout<<myList.GetNode(2)->value<<endl;
	//cout << myList.GetItem(3) << endl;
	//myList.GetUpdateItem(3, 33);
	//cout << myList.GetItem(3) << endl;
	//myList.InsertAfterIndex(2, 44);
	//cout << myList.GetItem(3) << endl;

	clsMyStack<int> myStack;
	myStack.Push(10);
	myStack.Push(20);
	myStack.Push(30);
	myStack.Push(40);
	myStack.Push(50);

	myStack.Print();


	cout << "Stack size: " << myStack.Size()<<endl;
	cout << "Stack Top: " << myStack.Top() << endl;
	cout << "Stack Bottom: " << myStack.Bottom() << endl;

	myStack.pop();
	myStack.Print();

	cout << "Stack after reverse:\n";
	myStack.Reverse();
	myStack.Print();

	cout << "Stack after updating item(2) to 600:\n";
	myStack.UpdateItem(2, 600);
	myStack.Print();

	cout << "Stack after inserting 800 after item(2):\n";
	myStack.InsertAfter(2, 800);
	myStack.Print();

	cout << "Stack after inserting 1000 at top():\n";
	myStack.InsertAtBack( 1000);
	myStack.Print();

}
