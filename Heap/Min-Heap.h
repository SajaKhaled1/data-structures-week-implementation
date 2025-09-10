#include <iostream>
#include "../Array/Dynamic-Arrays.h"
using namespace std;
//Template class is an implementation of Min Heap .
template <typename T>
class MinHeap
{
private:
    DynamicArray<T> array;
    int size;

    void heapify(int i)
    {
        int smallest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && array.get(left) < array.get(smallest))
            smallest = left;
        if (right < size && array.get(right) < array.get(smallest))
            smallest = right;

        if (smallest != i)
        {
            T temp = array.get(i);
            array.set(i, array.get(smallest));
            array.set(smallest, temp);
            heapify(smallest);
        }
    }

public:
    MinHeap(int capacity = 15) : array(capacity), size(0) {}

    void buildHeap(const DynamicArray<T> &a)
    {
        size = a.size();
        for (int i = 0; i < size; i++)
        {
            array.add(a.get(i));
        }
        for (int i = (size - 1) / 2; i >= 0; i--)
        {
            heapify(i);
        }
    }
    // Insert node to heap
    void insertNode(T value)
    {
        array.add(value);
        size++;
        int i = size - 1;
        while (i != 0 && array.get((i - 1) / 2) > array.get(i))
        {
            T temp = array.get(i);
            array.set(i, array.get((i - 1) / 2));
            array.set((i - 1) / 2, temp);
            i = (i - 1) / 2;
        }
    }
    // Return fist element in heap
    T peek()
    {
        if (size <= 0)
        {
            cout << "Heap is empty!\n";
            return;
        }
        return array.get(0);
    }

    T extractMin()
    {
        if (size <= 0)
        {
            cout << "Heap is empty!\n";
            return 0;
        }
        if (size == 1)
        {
            size--;
            return array.get(0);
        }
        T root = array.get(0);
        array.set(0, array.get(size - 1));
        size--;
        heapify(0);
        return root;
    }
    // Delete node from heap
    void DeleteNode(T key)
    {
        int index = -1;
        for (int i = 0; i < size; ++i)
        {
            if (array.get(i) == key)
            {
                index = i;
                break;
            }
        }
        if (index == -1)
        {
            cout << "Key not found\n";
            return;
        }
        array.set(index, array.get(size - 1));
        size--;
        heapify(index);
    }
    // Print of heap
    void printHeap() const
    {
        for (int i = 0; i < size; ++i)
            cout << array.get(i) << " ";
        cout << endl;
    }
};