#include <iostream>
using namespace std;
// Template class is an implementation of Doubly linked list.
template <typename T>
class Node
{
public:
    T v;
    Node *prev;
    Node *next;

    Node(T v, Node *prev = NULL, Node *next = NULL)
    {
        this->v = v;
        this->prev = prev;
        this->next = next;
    }
};

template <typename T>
class DoublyLinkedList
{
private:
    int size;
    Node<T> *head;
    Node<T> *tail;

public:
    DoublyLinkedList()
    {
        size = 0;
        head = tail = NULL;
    }

    // Clear of list
    void clear()
    {
        Node<T> *trav = head;
        while (trav != NULL)
        {
            Node<T> *next = trav->next;
            delete trav;
            trav = next;
        }
        head = tail = NULL;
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

    // Add node at end of list
    void addLast(T e)
    {
        if (isEmpty())
        {
            head = tail = new Node<T>(e);
        }
        else
        {
            tail->next = new Node<T>(e, tail, NULL);
            tail = tail->next;
        }
        size++;
    }

    // Add node at the first of list
    void addFirst(T e)
    {
        if (isEmpty())
        {
            head = tail = new Node<T>(e);
        }
        else
        {
            head->prev = new Node<T>(e, NULL, head);
            head = head->prev;
        }
        size++;
    }

    // Peek or reed of the first node in list
    T peekFirst()
    {
        if (isEmpty())
        {
            cout << "List is empty\n";
            return;
        }
        return head->v;
    }

    // Peek or reed of the last node in list
    T peekLast()
    {
        if (isEmpty())
        {
            cout << "List is empty\n";
            return;
        }
        return tail->v;
    }

    // Remove the first node in list
    T removeFirst()
    {
        if (isEmpty())
        {
            cout << "List is empty\n";
            return 0;
        }
        T v = head->v;
        Node<T> *temp = head;
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        else
            tail = NULL;
        delete temp;
        size--;
        return v;
    }

    // Remove the last node in list
    T removeLast()
    {
        if (isEmpty())
        {
            cout << "List is empty\n";
            return T();
        }
        T v = tail->v;
        Node<T> *temp = tail;
        tail = tail->prev;
        if (tail != NULL)
            tail->next = NULL;
        else
            head = NULL;
        delete temp;
        size--;
        return v;
    }

    // Check if the element found or not
    bool contains(T e)
    {
        return indexOf(e) != -1;
    }

    // Return index of First appearance of the element
    int indexOf(T elem)
    {
        int index = 0;
        Node<T> *trav = head;
        while (trav != NULL)
        {
            if (trav->v == elem)
                return index;
            trav = trav->next;
            index++;
        }
        return -1;
    }

    // Print list
    void print()
    {
        Node<T> *trav = head;
        cout << "List = [ ";
        while (trav != NULL)
        {
            cout << trav->v << " ";
            trav = trav->next;
        }
        cout << "]\n";
    }
};
