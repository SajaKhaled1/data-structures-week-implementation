#include <iostream>
using namespace std;
// Template class is an implementation of Queue using Link List.
template <typename T>
class Node
{
public:
    T v;
    Node<T> *next;
    Node(T v)
    {
        this->v = v;
        this->next = NULL;
    }
};

template <typename T>
class QueueUsingLinkList
{
private:
    Node<T> *head;
    Node<T> *tail;
    int size;

public:
    QueueUsingLinkList()
    {
        head = NULL;
        tail = NULL;
        size = 0;
    }

    int getSize()
    {
        return size;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    // Add element at end of queue
    void offer(T v)
    {
        Node<T> *newNode = new Node<T>(v);
        if (isEmpty())
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
        size++;
    }

    // Return first element in queue
    T peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return 0;
        }
        return head->v;
    }

    // Remove fisrt element from queue
    T poll()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
        }
        Node<T> *temp = head;
        T value = temp->v;
        head = head->next;
        delete temp;
        size--;
        if (isEmpty())
            tail = NULL;
        return value;
    }

    // Return last element from queue
    T getLast()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return 0;
        }
        return tail->v;
    }

    // Remove last element from queue
    T removeLast()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return 0;
        }

        Node<T> *temp = head;
        Node<T> *prev = NULL;

        while (temp->next)
        {
            prev = temp;
            temp = temp->next;
        }

        T value = temp->v;

        if (prev)
        {
            prev->next = NULL;
            tail = prev;
        }
        else
        {
            head = tail = NULL;
        }

        delete temp;
        size--;
        return value;
    }

    // Print elements of queue
    void print()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return;
        }
        Node<T> *temp = head;
        cout << "Queue elements: ";
        while (temp)
        {
            cout << temp->v << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Clear of queue
    void clear()
    {
        while (!isEmpty())
            poll();
    }
};
