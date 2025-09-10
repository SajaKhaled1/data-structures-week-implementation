#include <iostream>
using namespace std;
// Template class is an implementation of Queue using Array.
template <typename T>
class QueueUsingArray
{
private:
    T *a;
    int capacity;
    int size;

public:
    QueueUsingArray(int cap)
    {
        capacity = cap;
        a = new T[cap];
        size = 0;
    }

    ~QueueUsingArray()
    {
        delete[] a;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    bool isFull()
    {
        return size == capacity;
    }

    int getSize()
    {
        return size;
    }

    void clear()
    {
        size = 0;
    }
    // Add element at end queue
    void offer(T v)
    {
        if (isFull())
        {
            cout << "Queue Overflow\n";
                }
        a[size] = v;
        size++;
    }

    // Remove first element from queue
    T poll()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return 0;
        }
        T value = a[0];
        for (int i = 1; i < size; i++)
        {
            a[i - 1] = a[i];
        }
        size--;
        return value;
    }

    // Return first element from queue
    T peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return 0;
        }
        return a[0];
    }

    //
    T peekLast()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return 0;
        }
        return a[size - 1];
    }

    // Remove last element from queue
    void removeLast()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
        }
        size--;
    }
    // Print elements in queue
    void printQueue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
        }
        cout << "Queue elements: ";
        for (int i = 0; i < size; i++)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }
};
