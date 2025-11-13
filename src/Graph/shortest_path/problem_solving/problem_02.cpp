// Find k shortest paths in a directed graph using a modified Dijkstra's algorithm
#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

void kShortestPaths(vector<vector<int>> &graph, int src, int dest, int k)
{
    int V = graph.size();
    vector<int> count(V, 0);

    // Min heap: stores {cost, node}
    priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
    pq.push({0, src});

    while (!pq.empty())
    {
        vector<int> top = pq.top();
        pq.pop();
        int cost = top[0];
        int u = top[1];

        count[u]++;

        if (u == dest)
        {
            cout << "Path #" << count[u] << ": Cost = " << cost << endl;
        }

        if (count[u] > k)
            continue;

        for (int v = 0; v < V; v++)
        {
            if (graph[u][v] != INF)
            {
                pq.push({cost + graph[u][v], v});
            }
        }
    }
}

int main()
{
    int V, E;
    cin >> V >> E;

    vector<vector<int>> graph(V, vector<int>(V, INF));

    for (int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w; // directed graph
    }

    int src, dest, k;
    cin >> src >> dest >> k;

    kShortestPaths(graph, src, dest, k);

    return 0;
}
