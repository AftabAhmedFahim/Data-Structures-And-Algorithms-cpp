#include <bits/stdc++.h>
using namespace std;

// Kahn's Algorithm for Topological Sorting
bool kahnAlgorithm(vector<vector<int>> &graph, int V, vector<int> &topoOrder)
{
    vector<int> indegree(V, 0);

    // Compute indegree of all vertices
    for (int u = 0; u < V; u++) 
    {
        for (int v : graph[u])
            indegree[v]++;
    }

    queue<int> q;
    // Enqueue all vertices with indegree 0
    for (int i = 0; i < V; i++) 
    {
        if (indegree[i] == 0)
            q.push(i);
    }

    int count = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        topoOrder.push_back(u);
        count++;

        for (int v : graph[u]) 
        {
            indegree[v]--;
            if (indegree[v] == 0)
                q.push(v);
        }
    }

    // If count != V, there is a cycle
    return 
        (count == V);
}

int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<vector<int>> graph(V);
    cout << "Enter edges in format: (from to)" << endl;
    for (int i = 0; i < E; i++) 
    {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v); // Directed graph
    }

    vector<int> topoOrder;
    if (kahnAlgorithm(graph, V, topoOrder)) 
    {
        cout << "Topological Order: ";
        for (int v : topoOrder)
            cout << v << " ";
        cout << endl;
    } 
    else 
    {
        cout << "The graph contains a cycle. Topological sort not possible." << endl;
    }

    return 0;
}
