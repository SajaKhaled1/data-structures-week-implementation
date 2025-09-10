#include <iostream>
#include <vector>
using namespace std;
// This class is an implementation of Union-Find (Disjoint Set).
class UnionFind
{
    vector<int> p; // Parent
public:
    UnionFind(int size)
    {
        p.resize(size);
        for (int i = 0; i < size; i++)
        {
            p[i] = i;
        }
    }

    // Find the root of the set that includes element i
    int find(int i)
    {
        if (p[i] == i)
        {
            return i;
        }
        return find(p[i]);
    }

    // Unite or merge the set that includes element i and the set that includes element j
    void unite(int i, int j)
    {
        int irep = find(i);
        int jrep = find(j);
        p[irep] = jrep;
    }
};