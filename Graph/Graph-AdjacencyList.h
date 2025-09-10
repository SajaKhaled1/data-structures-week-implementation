#include <iostream>
#include <vector>
using namespace std;
// Template class is an implementation of Graph (Adjancency List).
template <typename T>
class Graph
{
private:
    int V;
    vector<vector<T>> adjList;
    bool isDirected;

public:
    Graph(int vertices, bool directed = false)
    {
        V = vertices;
        isDirected = directed;
        adjList.resize(V);
    }

     vector<vector<T>> &getAdjList() {
        return adjList;
    }

    // Add edge at to graph
    void addEdge(int s, T d)
    {
        if (s >= V || d >= V)
        {
            cout << "Error, Index out of bounds!\n";
            return;
        }
        adjList[s].push_back(d);
        if (!isDirected)
        {
            adjList[d].push_back(s);
        }
    }

    // Remove edge from graph
    void removeEdge(int s, T d)
    {
        auto &sList = adjList[s];
        for (size_t i = 0; i < sList.size(); ++i)
        {
            if (sList[i] == d)
            {
                sList.erase(sList.begin() + i);
                break;
            }
        }

        if (!isDirected)
        {
            auto &dList = adjList[d];
            for (size_t i = 0; i < dList.size(); ++i)
            {
                if (dList[i] == s)
                {
                    dList.erase(dList.begin() + i);
                    break;
                }
            }
        }
    }
    // Check of edge found in graph or not
    bool ChEdge(int s, T d)
    {
        auto &sList = adjList[s];
        for (auto v : sList)
        {
            if (v == d)
                return true;
        }
        return false;
    }

    int degree(int u)
    {
        return adjList[u].size();
    }

    // Print Graph
    void print()
    {
        cout << (isDirected ? "This Directed Graph\n" : "This Undirected Graph\n");
        for (int i = 0; i < V; ++i)
        {
            cout << i << " -> ";
            for (auto v : adjList[i])
                cout << v << " ";
            cout << endl;
        }
    }
};