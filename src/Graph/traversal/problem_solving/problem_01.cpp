// BFS Traversal of a Disconnected Graph
#include <bits/stdc++.h>
using namespace std;

void BFS(vector<vector<int>> &graph, vector<bool> &visited, int S)
{
    queue<int> q;
    visited[S] = true;
    q.push(S);

    while (!q.empty())
    {
        int curr = q.front();
        q.pop();
        cout << curr << " ";
        for (int x : graph[curr])
        {
            if (!visited[x])
            {
                visited[x] = true;
                q.push(x);
            }
        }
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
    vector<vector<int>> graph(V);

    cout << "Enter connections in the graph:" << endl;
    for (int i = 0; i < E; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);// if directed graph then remove this
    }

    vector<bool> visited(V, false);
    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            BFS(graph, visited, i);
        }
    }

    return 0;
}

