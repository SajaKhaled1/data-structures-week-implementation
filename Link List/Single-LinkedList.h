#include <iostream>
using namespace std;
// Template class is an implementation of Single linked list.
template <typename T>
class Node
{
public:
    T v; // v is data
    Node<T> *next;

    Node()
    {
        v = T();
        next = NULL;
    }

    Node(T v)
    {
        this->v = v;
        this->next = NULL;
    }
};

template <typename T>
class SingleLinkedlist
{
    Node<T> *head;
    int size;

public:
    SingleLinkedlist()
    {
        head = NULL;
        size = 0;
    }

    // Get size of the linked list
    int getSize()
    {
        return size;
    }

    // Clear the list
    void clear()
    {
        while (head)
            deleteAtHead();
    }

    // Insert a node at the start of the linked list
    void insertAtHead(T v)
    {
        Node<T> *newN = new Node<T>(v);
        newN->next = head;
        head = newN;
        size++;
    }

    // Insert at tail of the linked list
    void insertAtTail(T v)
    {
        Node<T> *newN = new Node<T>(v);
        if (!head)
        {
            head = newN;
        }
        else
        {
            Node<T> *temp = head;
            while (temp->next)
                temp = temp->next;
            temp->next = newN;
        }
        size++;
    }

    // Delete head from linked list
    void deleteAtHead()
    {
        if (!head)
            return;
        Node<T> *temp = head;
        head = head->next;
        delete temp;
        size--;
    }

    // Delete tail from linked list
    void deleteAtTail()
    {
        if (!head)
            return;
        if (!head->next)
        {
            delete head;
            head = NULL;
        }
        else
        {
            Node<T> *temp = head;
            while (temp->next->next)
                temp = temp->next;
            delete temp->next;
            temp->next = NULL;
        }
        size--;
    }

    void deleteValue(T v)
    {
        if (!head)
            return;

        if (head->v == v)
        {
            Node<T> *temp = head;
            head = head->next;
            delete temp;
            size--;
            return;
        }

        Node<T> *temp = head;
        while (temp->next && temp->next->v != v)
        {
            temp = temp->next;
        }

        if (temp->next)
        {
            Node<T> *nodeToD = temp->next;
            temp->next = temp->next->next;
            delete nodeToD;
            size--;
        }
    }

    // Get first element of the linked list
    T getFirst()
    {
        if (!head)
        {
            cout << "List empty\n";
            return 0;
        }
        return head->v;
    }

    // Get last element of the linked list
    T getLast()
    {
        if (!head)
        {
            cout << "List empty\n";
            return 0;
        }
        Node<T> *temp = head;
        while (temp->next)
            temp = temp->next;
        return temp->v;
    }

    // Search for an element of the linked list
    bool search(T v)
    {
        Node<T> *temp = head;
        while (temp)
        {
            if (temp->v == v)
                return true;
            temp = temp->next;
        }
        return false;
    }

    // Print list
    void print()
    {
        Node<T> *temp = head;
        if (!temp)
        {
            cout << "List empty\n";
            return;
        }
        while (temp)
        {
            cout << temp->v << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};