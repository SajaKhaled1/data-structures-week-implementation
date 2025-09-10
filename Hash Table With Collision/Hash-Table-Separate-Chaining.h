#include <iostream>
#include <list>
using namespace std;
// Template class is an implementation of Hash Table (Separate Chaining).
template <typename V>
class HashTable
{
private:
    static const int tableSize = 10;
    list<pair<int, V>> table[tableSize];

    int hashFunction(int key)
    {
        return key % tableSize;
    }

public:
    // Insert element in table
    void insert(int key, V value)
    {
        int index = hashFunction(key);
        table[index].emplace_back(key, value);
    }

    // Get value by key
    V get(int key)
    {
        int index = hashFunction(key);
        for (auto &p : table[index])
        {
            if (p.first == key)
                return p.second;
        }
        return;
    }

    // Remove element from table
    void remove(int key)
    {
        int index = hashFunction(key);
        table[index].remove_if([key](pair<int, V> &p){ return p.first == key; });
    }

    // Print table
    void print()
    {
        for (int i = 0; i < tableSize; i++)
        {
            cout << "[" << i << "] -> ";
            for (auto &p : table[i])
                cout << "(" << p.first << ", " << p.second << ") ";
            cout << endl;
        }
    }
};
