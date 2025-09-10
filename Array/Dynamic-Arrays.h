#include <iostream>
using namespace std;
// Template class is an implementation of Dynamic Array.
template <typename T>
class DynamicArray
{
private:
    T *a;
    int length;
    int capacity;

public:
    // Constructor
    DynamicArray(int capacity = 15)
    {
        if (capacity < 1)
            capacity = 1;
        this->capacity = capacity;
        this->length = 0;
        a = new T[capacity];
    }

    // Destructor
    ~DynamicArray()
    {
        delete[] a;
    }
    int size() const
    {
        return length;
    }

    bool isEmpty() const
    {
        return length == 0;
    }

    // Get of item
    T get(int index) const
    {
        if (index < 0 || index >= length)
        {
            cout << "Error,Index out of bounds!\n";
            return 0;
        }
        return a[index];
    }

    // Edit of item
    void set(int index, T item)
    {
        if (index < 0 || index >= length)
        {
            cout << "Error,Index out of bounds!\n";
            return;
        }
        a[index] = item;
    }

    // Clear all items from array
    void clear()
    {
        length = 0;
    }

    // Add new item
    void add(T item)
    {
        if (length >= capacity)
        {
            capacity *= 2;
            T *new_a = new T[capacity];
            for (int i = 0; i < length; i++)
            {
                new_a[i] = a[i];
            }
            delete[] a;
            a = new_a;
        }
        a[length++] = item;
    }

    // Remove an item at a specific index
    void removeAt(int index)
    {
        if (index < 0 || index >= length)
        {
            cout << "Index out of bounds!\n";
            return;
        }
        for (int i = index; i < length - 1; i++)
        {
            a[i] = a[i + 1];
        }
        length--;
    }

    // Return index of a specific item
    int indexOf(T item) const
    {
        for (int i = 0; i < length; i++)
        {
            if (a[i] == item)
                return i;
        }
        return -1;
    }

    // Search for a specific item
    bool contains(T item) const
    {
        return indexOf(item) != -1;
    }

    // Print of array
    void print() const
    {
        cout << "[";
        for (int i = 0; i < length; i++)
        {
            cout << a[i];
            if (i < length - 1)
                cout << ", ";
        }
        cout << "]\n";
    }
};
