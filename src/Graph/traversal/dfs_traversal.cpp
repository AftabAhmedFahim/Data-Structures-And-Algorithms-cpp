#include<bits/stdc++.h>
using namespace std;

void DFSRec(vector<vector<int>> &graph, vector<bool> &visited, int s)
{
    visited[s] = true;
    cout << s << " ";

    for (int i : graph[s])
        if (visited[i] == false)
            DFSRec(graph, visited, i);
}

void DFS(vector<vector<int>> &graph, int s){
    vector<bool> visited(graph.size(), false);
    DFSRec(graph, visited, s);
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
        graph[y].push_back(x); // if directed graph then remove this
    }

    int S;
    cout << "Enter source for DFS: ";
    cin >> S;

    DFS(graph, S);
    return 0;
}
