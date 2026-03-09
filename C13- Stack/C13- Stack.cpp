#include <iostream>
//#include"clsDbLinkedList.h"
#include"clsMyStack.h"

using namespace std;
int main()
{
	clsMyQueue <int> myQueue;
	myQueue.Push(10);
	myQueue.Push(20);
	myQueue.Push(30);
	myQueue.Push(40);
	myQueue.Push(50);
	myQueue.Print();


	cout << "Size: " << myQueue.Size() << endl;
	cout << "Front: " << myQueue.Front() << endl;
	cout << "Back: " << myQueue.Back() << endl;
	cout << "\nQueue after pop(): \n";
	myQueue.pop();
	myQueue.Print();


	//Extension #1
	cout << "\n\n Item(2) : " << myQueue.GetItem(2);

	//Extension #2
	myQueue.Reverse();
	cout << "\n\nQueue after reverse() : \n";
	myQueue.Print();

	//Extension #3
	myQueue.UpdateItem(2, 600);
	cout << "\n\nQueue after updating Item(2) to 600 : \n";
	myQueue.Print();

	//Extension #4
	myQueue.InsertAfter(2, 800);
	cout << "\n\nQueue after Inserting 800 after Item(2) : \n";
	myQueue.Print();


	//Extension #5
	myQueue.InsertAtFront(1000);
	cout << "\n\nQueue after Inserting 1000 at front: \n";
	myQueue.Print();

	//Extension #6
	myQueue.InsertAtBack(2000);
	cout << "\n\nQueue after Inserting 2000 at back: \n";
	myQueue.Print();

	//Extension #7
	myQueue.Clear();
	cout << "\n\nQueue after Clear(): \n";
	myQueue.Print();
	cout << "\n================================Stack================================\n\n";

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
	cout << "\nStack after pop:\n";
	myStack.pop();
	myStack.Print();

	cout << "\nStack after reverse:";
	myStack.Reverse();
	myStack.Print();

	cout << "\nStack after updating item(2) to 600:";
	myStack.UpdateItem(2, 600);
	myStack.Print();

	cout << "\nStack after inserting 800 after item(2):";
	myStack.InsertAfter(2, 800);
	myStack.Print();

	cout << "\nStack after inserting 1000 at top():";
	myStack.InsertAtBack( 1000);
	myStack.Print();

}
