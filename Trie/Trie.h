#include <iostream>
#include <string>
// This class is an implementation of Trie.
using namespace std;
class TrieNode
{
public:
    bool endofWord;
    TrieNode *T_CH[25];

    TrieNode()
    {
        endofWord = false;
        for (int i = 0; i < 25; i++)
        {
            T_CH[i] = NULL;
        }
    }
};

class Trie
{
private:
    TrieNode *root;

public:
    Trie() { root = new TrieNode(); }

    // Insert a word into the trie
    void insert(string word)
    {
        TrieNode *node = root;
        for (char c : word)
        {
            int index = c - 'a';
            if (!node->T_CH[index])
            {
                node->T_CH[index] = new TrieNode();
            }
            node = node->T_CH[index];
        }
        node->endofWord = true;
    }

    // Search a word in the trie
    bool search(string word)
    {
        TrieNode *node = root;
        for (char c : word)
        {
            int index = c - 'a';
            if (!node->T_CH[index])
            {
                return false;
            }
            node = node->T_CH[index];
        }
        return node->endofWord;
    }

    // Check if there is any word in the trie (starts with the given prefix)
    bool checkWord(string prefix)
    {
        TrieNode *node = root;
        for (char c : prefix)
        {
            int index = c - 'a';
            if (!node->T_CH[index])
            {
                return false;
            }
            node = node->T_CH[index];
        }
        return true;
    }

    // Delete a word from the trie
    void deleteWord(string word)
    {
        TrieNode *node = root;
        for (char c : word)
        {
            int index = c - 'a';
            if (!node->T_CH[index])
            {
                return;
            }
            node = node->T_CH[index];
        }
        if (node->endofWord == true)
        {
            node->endofWord = false;
        }
    }

    // print the trie
    void print(TrieNode *node, string prefix) const
    {
        if (node->endofWord)
        {
            cout << prefix << endl;
        }
        for (int i = 0; i < 26; i++)
        {
            if (node->T_CH[i])
            {
                print(node->T_CH[i],
                      prefix + char('a' + i));
            }
        }
    }

    // printing from the root
    void print() const { print(root, ""); }
};