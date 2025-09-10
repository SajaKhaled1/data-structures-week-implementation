#include <iostream>
using namespace std;
// Template class is an implementation of Binary Tree(BT).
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
class BinaryTree
{
private:
    Node<T> *root;

    // Recursive inorder traversal
    void inorderRecursive(Node<T> *node)
    {
        if (!node)
            return;
        inorderRecursive(node->left);
        cout << node->v << " ";
        inorderRecursive(node->right);
    }

    // Recursive preorder traversal
    void preorderRecursive(Node<T> *node)
    {
        if (!node)
            return;
        cout << node->v << " ";
        preorderRecursive(node->left);
        preorderRecursive(node->right);
    }

    // Recursive postorder traversal
    void postorderRecursive(Node<T> *node)
    {
        if (!node)
            return;
        postorderRecursive(node->left);
        postorderRecursive(node->right);
        cout << node->v << " ";
    }
    // Recursive insert node to tree
    Node<T> *insertRecursive(Node<T> *node, T value)
    {
        if (!node)
            return new Node<T>(value);

        if (value < node->v)
            node->left = insertRecursive(node->left, value);
        else
            node->right = insertRecursive(node->right, value);

        return node;
    }

public:
    BinaryTree() : root(NULL) {}

    Node<T> *getRoot() { return root; }

    // Insert node to tree
    void insertNode(T value)
    {
        root = insertRecursive(root, value);
    }

    // Inorder traversal Tree
    void inorder()
    {
        inorderRecursive(root);
        cout << endl;
    }

    // Preorder traversal Tree
    void preorder()
    {
        preorderRecursive(root);
        cout << endl;
    }

    // Postorder traversal Tree
    void postorder()
    {
        postorderRecursive(root);
        cout << endl;
    }
};
