#include <iostream>
using namespace std;
// Template class is an implementation of Hash Table (Open Addressing).
template <typename V>
class HashTableOpenAddr
{
private:
    struct Entry
    {
        int key;
        V value;
        bool isEmpty;
        bool isDeleted;
        Entry() : key(0), value(V()), isEmpty(true), isDeleted(false) {}
    };

    int tableSize;
    Entry *table;

    int hashFunction(int key)
    {
        return key % tableSize;
    }

    int linearProbing(int index, int attempt)
    {
        return (index + attempt) % tableSize;
    }

public:
    HashTableOpenAddr(int size = 10)
    {
        tableSize = size;
        table = new Entry[tableSize];
    }

    ~HashTableOpenAddr()
    {
        delete[] table;
    }

    void insert(int key, V value)
    {
        int index = hashFunction(key);
        int attempt = 0;

        while (!table[index].isEmpty && !table[index].isDeleted)
        {
            index = linearProbing(index, ++attempt);
        }

        table[index].key = key;
        table[index].value = value;
        table[index].isEmpty = false;
        table[index].isDeleted = false;
    }

    V get(int key)
    {
        int index = hashFunction(key);
        int attempt = 0;

        while (!table[index].isEmpty || table[index].isDeleted)
        {
            if (!table[index].isEmpty && table[index].key == key)
            {
                return table[index].value;
            }
            index = linearProbing(index, ++attempt);
            if (attempt >= tableSize)
                break;
        }

        return;
    }

    void remove(int key)
    {
        int index = hashFunction(key);
        int attempt = 0;

        while (!table[index].isEmpty || table[index].isDeleted)
        {
            if (!table[index].isEmpty && table[index].key == key)
            {
                table[index].isDeleted = true;
                return;
            }
            index = linearProbing(index, ++attempt);
            if (attempt >= tableSize)
                break;
        }
    }
    // Print table
    void print()
    {
        for (int i = 0; i < tableSize; i++)
        {
            cout << "[" << i << "] -> ";
            if (!table[i].isEmpty && !table[i].isDeleted)
                cout << "(" << table[i].key << ", " << table[i].value << ")";
            else
                cout << "Empty table";
            cout << endl;
        }
    }
};