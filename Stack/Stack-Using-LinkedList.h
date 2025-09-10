#include <iostream>
using namespace std;
// Template class is an implementation of Stack using Link List.
template <typename T>
class Node
{
public:
    T v;
    Node *next;
    Node(T v)
    {
        this->v = v;
        this->next = NULL;
    }
};

template <typename T>
class StackUsingLinkList
{
private:
    Node<T> *topNode;
    int size;

public:
    StackUsingLinkList()
    {
        topNode = NULL;
        size = 0;
    }
    int getSize()
    {
        return size;
    }

    // Check if empty
    bool isEmpty()
    {
        return topNode == NULL;
    }

    // Add element to stack at head
    void push(T v)
    {
        Node<T> *newNode = new Node<T>(v);
        newNode->next = topNode;
        topNode = newNode;
        size++;
    }

    // remove element from stack (from head)
    T pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
            return 0;
        }
        Node<T> *temp = topNode;
        T value = temp->v;
        topNode = topNode->next;
        delete temp;
        size--;
        return value;
    }

    // return head value element
    T peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
            return 0;
        }
        return topNode->v;
    }

    // Print stack elements
    void printStack()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Elements in stack: ";
        Node<T> *temp = topNode;
        while (temp)
        {
            cout << temp->v << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Clear all elements in stack
    void clear()
    {
        while (!isEmpty())
            pop();
    }
};