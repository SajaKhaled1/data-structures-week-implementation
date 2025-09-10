#include <iostream>
using namespace std;
// Template class is an implementation of Stack using Array.
template <typename T>
class StackUsingArray
{
private:
    int top, capacity;
    T *a;

public:
    StackUsingArray(int capacity)
    {
        this->capacity = capacity;
        top = -1;
        a = new T[capacity];
    }

    ~StackUsingArray()
    {
        delete[] a;
    }
    bool isEmpty()
    {
        return top < 0;
    }

    int getSize()
    {
        return top + 1;
    }
    // Add element to stack and return true after adding
    bool push(int x)
    {
        if (top >= capacity - 1)
        {
            cout << "Stack is full\n";
            return false;
        }
        a[++top] = x;
        return true;
    }
    // remove element from stack
    T pop()
    {
        if (top < 0)
        {
            cout << "Stack is empty\n";
            return 0 ;
        }
        return a[top--];
    }
    // return the top element in stack
    T peek()
    {
        if (top < 0)
        {
            cout << "Stack is Empty\n";
            return 0;
        }
        return a[top];
    }

    // print of elements in stack
    void printStack()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
        }
        cout << "Elements in stack: ";
        for (int i = top; i >= 0; i--)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }
};