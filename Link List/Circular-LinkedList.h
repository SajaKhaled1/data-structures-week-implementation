#include <iostream>
using namespace std;
// Template class is an implementation of circular linked list.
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
class CircularLinkedList
{
private:
    Node<T> *head;

public:
    CircularLinkedList() { head = NULL; }

    // Insert a node at the beginning of the list
    void insertAtFirst(T value)
    {
        Node<T> *newN = new Node<T>(value);
        if (head == NULL)
        {
            head = newN;
            head->next = head;
        }
        else
        {
            Node<T> *temp = head;
            while (temp->next != head)
            {
                temp = temp->next;
            }
            newN->next = head;
            temp->next = newN;
            head = newN;
        }
    }

    // Insert a node at the end of the list
    void insertAtEnd(T value)
    {
        Node<T> *newN = new Node<T>(value);
        if (head == NULL)
        {
            head = newN;
            head->next = head;
        }
        else
        {
            Node<T> *temp = head;
            while (temp->next != head)
            {
                temp = temp->next;
            }
            temp->next = newN;
            newN->next = head;
        }
    }

    // Insert a node at a specific position in the list
    void insertAtPosition(T value, int position)
    {
        Node<T> *newN = new Node<T>(value);
        if (position <= 1 || head == NULL)
        {
            insertAtFirst(value);
        }
        else
        {
            Node<T> *temp = head;
            for (int i = 1;
                 i < position - 1 && temp->next != head;
                 i++)
            {
                temp = temp->next;
            }
            newN->next = temp->next;
            temp->next = newN;
        }
    }

    // Delete the first node of the list
    void deleteFromFirst()
    {
        if (head == NULL)
            return;
        if (head->next == head)
        {
            delete head;
            head = NULL;
        }
        else
        {
            Node<T> *temp = head;
            while (temp->next != head)
            {
                temp = temp->next;
            }
            Node<T> *tempHead = head;
            temp->next = head->next;
            head = head->next;
            delete tempHead;
        }
    }

    // Delete the last node of the list
    void deleteFromEnd()
    {
        if (head == NULL)
            return;
        if (head->next == head)
        {
            delete head;
            head = NULL;
        }
        else
        {
            Node<T> *temp = head;
            Node<T> *prev = NULL;
            while (temp->next != head)
            {
                prev = temp;
                temp = temp->next;
            }
            prev->next = head;
            delete temp;
        }
    }

    // Delete a node with a specific key
    void deleteByKey(T key)
    {
        if (head == NULL)
            return;
        if (head->v == key)
        {
            deleteFromFirst();
            return;
        }
        Node<T> *temp = head;
        Node<T> *prev = NULL;
        do
        {
            prev = temp;
            temp = temp->next;
        } while (temp != head && temp->v != key);

        if (temp->v == key)
        {
            prev->next = temp->next;
            delete temp;
        }
    }

    // Print the elements of  the list
    void print()
    {
        if (head == NULL)
            return;
        Node<T> *temp = head;
        do
        {
            cout << temp->v << " -> ";
            temp = temp->next;
        } while (temp != head);
        cout << "Head" << endl;
    }
};