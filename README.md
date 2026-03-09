# C++ Doubly Linked List, Queue, and Stack

A lightweight, generic implementation of a **doubly linked list** (`clsDbLinkedList<T>`), a **queue** (`clsMyQueue<T>`), and a **stack** (`clsMyStack<T>`) built on top of the list.
All classes are template‑based and work with any data type.

---

## 📦 Features

### `clsDbLinkedList<T>` – Doubly Linked List
- Template‑based – works with any data type.
- Insert at beginning, end, or after a specific node.
- Delete first, last, or a given node.
- Search by value.
- Reverse the list in place.
- Access / update elements by index.
- Track size and check emptiness.
- Clear all nodes.

### `clsMyQueue<T>` – Queue (FIFO)
- Built on `clsDbLinkedList`.
- Standard queue operations: `Push` (enqueue), `Pop` (dequeue), `Front`, `Back`, `Size`, `IsEmpty`.
- Extended with list‑like methods: `GetItem`, `Reverse`, `UpdateItem`, `InsertAfter`, `InsertAtFront`, `InsertAtBack`, `Clear`.

### `clsMyStack<T>` – Stack (LIFO)
- Inherits from `clsMyQueue` and uses its underlying linked list.
- Standard stack operations: `Push` (insert at top), `Pop` (remove from top), `Top` (peek at top), `Bottom` (peek at bottom).
- Inherits all queue methods, providing additional flexibility (e.g., `Reverse`, `GetItem`, `InsertAtBack`, etc.).

---

## 🚀 Quick Start

### Queue Example
```
#include "clsMyQueue.h"
#include <iostream>
using namespace std;

int main() {
    clsMyQueue<int> q;
    q.Push(10);
    q.Push(20);
    q.Push(30);
    q.Print();                 // 10 20 30

    cout << "Front: " << q.Front() << endl;   // 10
    cout << "Back:  " << q.Back() << endl;    // 30

    q.pop();
    q.Print();                 // 20 30

    q.Reverse();
    q.Print();                 // 30 20

    q.InsertAtFront(100);
    q.Print();                 // 100 30 20

    return 0;
}
```
## Stack Example
```
#include "clsMyStack.h"
#include <iostream>
using namespace std;

int main() {
    clsMyStack<int> myStack;
    myStack.Push(10);
    myStack.Push(20);
    myStack.Push(30);
    myStack.Push(40);
    myStack.Push(50);

    myStack.Print();               // 50 40 30 20 10

    cout << "Stack size: " << myStack.Size() << endl;    // 5
    cout << "Stack Top: " << myStack.Top() << endl;      // 50
    cout << "Stack Bottom: " << myStack.Bottom() << endl; // 10

    myStack.pop();                  // removes 50
    myStack.Print();                 // 40 30 20 10

    myStack.Reverse();
    myStack.Print();                 // 10 20 30 40

    myStack.UpdateItem(2, 600);      // index 2 becomes 600
    myStack.Print();                 // 10 20 600 40

    myStack.InsertAfter(2, 800);     // insert after index 2
    myStack.Print();                 // 10 20 600 800 40

    myStack.InsertAtBack(1000);      // insert at bottom (end)
    myStack.Print();                 // 10 20 600 800 40 1000

    return 0;
}
```
## 📚 Class Reference

### `clsDbLinkedList<T>`

| Method | Description |
|--------|-------------|
| `void InsertAtBeginning(T value)` | Insert at front. |
| `void Print()` | Print all elements. |
| `Node* Find(T value)` | Return node with given value. |
| `void InsertAfter(Node* prevNode, T value)` | Insert after a node. |
| `void InsertAtEnd(T value)` | Append at end. |
| `void DeleteNode(Node*& deletedNode)` | Delete specific node. |
| `void DeleteFirstNode()` | Delete first node. |
| `void DeleteLastNode()` | Delete last node. |
| `int Size()` | Return number of nodes. |
| `bool IsEmpty()` | Check if empty. |
| `void Clear()` | Remove all nodes. |
| `void Reverse()` | Reverse list order. |
| `Node* GetNode(int index)` | Get node by index (0-based). |
| `T GetItem(int index)` | Get value by index. |
| `bool GetUpdateItem(int index, T newValue)` | Update value at index. |
| `bool InsertAfterIndex(int index, T newValue)` | Insert after index. |

---

### `clsMyQueue<T>` (inherits from `clsDbLinkedList`)

| Method | Description |
|--------|-------------|
| `void Push(T value)` | Enqueue – insert at end. |
| `void pop()` | Dequeue – remove from front. |
| `T Front()` | Return first element. |
| `T Back()` | Return last element. |
| `int Size()` | Return number of elements. |
| `bool IsEmpty()` | Check if empty. |
| `void Print()` | Print all elements. |
| `T GetItem(int index)` | Get value by index. |
| `void Reverse()` | Reverse the queue. |
| `void UpdateItem(int index, T newValue)` | Update value at index. |
| `void InsertAfter(int index, T newValue)` | Insert after index. |
| `void InsertAtFront(T value)` | Insert at beginning. |
| `void InsertAtBack(T value)` | Insert at end. |
| `void Clear()` | Remove all elements. |

---

### `clsMyStack<T>` (inherits from `clsMyQueue`)

| Method | Description |
|--------|-------------|
| `void Push(T value)` | Push onto stack – insert at beginning (top). |
| `T Top()` | Return top element (first element). |
| `T Bottom()` | Return bottom element (last element). |
| *(inherits all methods from `clsMyQueue`)* | e.g., `pop()`, `Print()`, `Size()`, `Reverse()`, `GetItem()`, `UpdateItem()`, `InsertAfter()`, `InsertAtFront()`, `InsertAtBack()`, `Clear()`. |

## ⚠️ Notes

- Raw pointers are used with manual `new`/`delete`. Ensure proper memory management.
- `GetItem` returns `NULL` (or `0` for numeric types) for invalid indices. Always check bounds using `Size()`.
- The code uses `NULL` – for modern C++ consider replacing with `nullptr`.
- All methods are implemented inline inside the class definitions.
- `clsMyStack` inherits from `clsMyQueue`, so it also provides queue-like methods. This gives extra flexibility.
