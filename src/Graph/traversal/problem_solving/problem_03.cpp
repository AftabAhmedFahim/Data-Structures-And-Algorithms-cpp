// Shortest Path in an Unweighted Graph using BFS
#include <bits/stdc++.h>
using namespace std;

void BFS(vector<vector<int>> &graph, int S, vector<int> &dist, vector<int> &parent)
{
    queue<int> q;
    vector<bool> visited(graph.size(), false);
    visited[S] = true;
    dist[S] = 0;
    parent[S] = -1;
    q.push(S);

    while (!q.empty())
    {
        int curr = q.front();
        q.pop();

        for (int neighbor : graph[curr])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                dist[neighbor] = dist[curr] + 1;
                parent[neighbor] = curr;
                q.push(neighbor);
            }
        }
    }
}

void printPath(int src, int dest, const vector<int> &parent)
{
    vector<int> path;
    for (int at = dest; at != -1; at = parent[at])
        path.push_back(at);

    reverse(path.begin(), path.end());

    if (path[0] != src)
    {
        cout << "No path from " << src << " to " << dest << endl;
        return;
    }

    cout << "Shortest path from " << src << " to " << dest << ": ";
    for (int node : path)
        cout << node << " ";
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

    cout << "Enter connections in the graph:" << endl;
    for (int i = 0; i < E; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);// if directed graph then remove this line
    }

    int src, dest;
    cout << "Enter source and destination nodes: ";
    cin >> src >> dest;

    vector<int> dist(V + 1, -1);
    vector<int> parent(V + 1, -1);

    BFS(graph, src, dist, parent);

    cout << "\nShortest distance from " << src << " to " << dest << " is: " << dist[dest] << endl;
    printPath(src, dest, parent);

    return 0;
}

