#include <iostream>
#include <vector>
#include "../Queue/Queue-Using-Array.h"
using namespace std;
// Template class is an implementation of Graph Traversal (BFS & DFS).
template <typename T>
class GraphTraversal
{
public:
    // DFS recursive 
    static void dfsRec(const vector<vector<T>> &adj, vector<bool> &visited, T node, vector<T> &res)
    {
        visited[node] = true;
        res.push_back(node);

        for (T neighbor : adj[node])
        {
            if (!visited[neighbor])
            {
                dfsRec(adj, visited, neighbor, res);
            }
        }
    }

    // Implementation of DFS (Depth First Search)
    static vector<T> DFS(const vector<vector<T>> &adj, T start = 0)
    {
        vector<T> res;
        vector<bool> visited(adj.size(), false);
        dfsRec(adj, visited, start, res);
        return res;
    }

    // Implementation of BFS (Breadth First Search)
    static vector<T> BFS(int start, vector<vector<T>> &adj)
    {
        int V = adj.size();
        vector<T> res;
        vector<bool> visited(V, false);

        QueueUsingArray<T> q(V);
        visited[start] = true;
        q.offer(start);

        while (!q.isEmpty())
        {
            T node = q.poll();
            res.push_back(node);

            for (T neighbor : adj[node])
            {
                if (!visited[neighbor])
                {
                    visited[neighbor] = true;
                    q.offer(neighbor);
                }
            }
        }
        return res;
    }
};
