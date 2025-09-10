#include <iostream>
using namespace std;
// Template class is an implementation of Binary Search Tree (BST).
template <typename T>
class Node
{
public:
    T v;
    Node *left;
    Node *right;

    Node(T value) : v(value), left(NULL), right(NULL) {}
};

template <typename T>
class BinarySearchTree
{
private:
    Node<T> *root;
    int nCount;
    // Add node to BST
    Node<T> *add(Node<T> *node, T value)
    {
        if (node == NULL)
        {
            nCount++;
            return new Node<T>(value);
        }

        if (value < node->v)
            node->left = add(node->left, value);
        else if (value > node->v)
            node->right = add(node->right, value);
        return node;
    }

    // Recursive remove node from BST
    Node<T> *remove(Node<T> *node, T value)
    {
        if (!node)
            return NULL;

        if (value < node->v)
            node->left = remove(node->left, value);
        else if (value > node->v)
            node->right = remove(node->right, value);
        else
        {
            if (!node->left)
            {
                Node<T> *temp = node->right;
                delete node;
                nCount--;
                return temp;
            }
            else if (!node->right)
            {
                Node<T> *temp = node->left;
                delete node;
                nCount--;
                return temp;
            }
            Node<T> *temp = findMin(node->right);
            node->v = temp->v;
            node->right = remove(node->right, temp->v);
        }
        return node;
    }

    Node<T> *findMin(Node<T> *node)
    {
        while (node && node->left)
            node = node->left;
        return node;
    }

    bool contains(Node<T> *node, T value)
    {
        if (!node)
            return false;
        if (value < node->v)
            return contains(node->left, value);
        else if (value > node->v)
            return contains(node->right, value);
        else
            return true;
    }
    // Tree traversal algorithm (Inorder)
    void inorder(Node<T> *node)
    {
        if (!node)
            return;
        inorder(node->left);
        cout << node->v << " ";
        inorder(node->right);
    }
    // Tree traversal algorithm (Preorder)
    void preorder(Node<T> *node)
    {
        if (!node)
            return;
        cout << node->v << " ";
        preorder(node->left);
        preorder(node->right);
    }
    // Tree traversal algorithm (Postorder)
    void postorder(Node<T> *node)
    {
        if (!node)
            return;
        postorder(node->left);
        postorder(node->right);
        cout << node->v << " ";
    }

public:
    BinarySearchTree() : root(NULL), nCount(0) {}

    bool isEmpty()
    {
        return nCount == 0;
    }

    int size()
    {
        return nCount;
    }

    void add(T value)
    {
        root = add(root, value);
    }

    void remove(T value)
    {
        root = remove(root, value);
    }

    bool contains(T value)
    {
        return contains(root, value);
    }

    void inorder()
    {
        inorder(root);
        cout << endl;
    }

    void preorder()
    {
        preorder(root);
        cout << endl;
    }

    void postorder()
    {
        postorder(root);
        cout << endl;
    }
};