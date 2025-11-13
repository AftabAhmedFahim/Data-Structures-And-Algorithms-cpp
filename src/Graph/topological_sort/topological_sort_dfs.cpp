#include <bits/stdc++.h>
using namespace std;

void DFS(int v, vector<vector<int>> &graph, vector<bool> &visited, stack<int> &Stack)
{
    visited[v] = true;

    for (int i : graph[v])
        if (!visited[i])
            DFS(i, graph, visited, Stack);

    Stack.push(v);
}

void topologicalSort(vector<vector<int>> &graph, int V)
{
    vector<bool> visited(V + 1, false);
    stack<int> Stack;

    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
            DFS(i, graph, visited, Stack);
    }

    cout << "Topological Sort: ";
    while (!Stack.empty())
    {
        cout << Stack.top() << " ";
        Stack.pop();
    }
    cout << endl;
}

int main()
{
    int V, E;
    cout << "Enter number of Vertices: ";
    cin >> V;
    cout << "Enter number of Edges: ";
    cin >> E;

    vector<vector<int>> graph(V + 1);

    cout << "Enter connections (u -> v means edge from u to v):" << endl;
    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
    }

    topologicalSort(graph, V);

    return 0;
}

