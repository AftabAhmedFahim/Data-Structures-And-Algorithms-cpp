// DFS Traversal of a Disconnected Graph
#include<bits/stdc++.h>
using namespace std;

void DFSRec(vector<vector<int>> &graph, vector<bool> &visited, int s)
{
    visited[s] = true;
    cout << s << " ";

    for (int i : graph[s])
        if (!visited[i])
            DFSRec(graph, visited, i);
}

void DFS(vector<vector<int>> &graph, int V)
{
    vector<bool> visited(V+1, false);
    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            DFSRec(graph, visited, i);
            cout << "\n";
        }
    }
}

int main()
{
    int V, E;
    cout << "Enter number of Vertices: ";
    cin >> V;
    cout << "Enter number of Edges: ";
    cin >> E;
    vector<vector<int>> graph(V+1);

    cout << "Enter connections in the graph:" << endl;
    for (int i = 0; i < E; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);// if directed graph then remove this
    }

    DFS(graph, V);
    return 0;
}
