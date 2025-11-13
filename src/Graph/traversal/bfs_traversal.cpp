#include <bits/stdc++.h>
using namespace std;

void BFS(vector<vector<int>> &graph, int S)
{
    queue<int> q;
    vector<bool> visited(graph.size(), false);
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
    vector<vector<int>> graph(V+1);

    cout << "Enter connections in the graph:" << endl;
    for (int i = 0; i < E; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);// if directed graph then remove this
    }

    int S;
    cout << "Enter source for BFS: ";
    cin >> S;

    BFS(graph, S);
    return 0;
}
