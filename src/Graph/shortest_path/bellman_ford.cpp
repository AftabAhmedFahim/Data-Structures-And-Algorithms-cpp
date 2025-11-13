#include<bits/stdc++.h>
using namespace std;

int INF = INT_MAX;

void initializeSingleSource(int V, int source, vector<int> &dist, vector<int> &parent)
{
    dist = vector<int>(V, INF);
    parent = vector<int>(V, -1);
    dist[source] = 0;
}

void relax(int u, int v, int w, vector<int> &dist, vector<int> &parent)
{
    if (dist[u]!=INF && dist[v]>dist[u]+w)
    {
        dist[v] = dist[u]+w;
        parent[v] = u;
    }
}

void printPath(int v, vector<int> &parent)
{
    if (v==-1)
        return;
    printPath(parent[v], parent);
    cout << v << " ";
}

bool bellmanFord(vector<vector<int>> &graph, int V, int source, vector<int> &dist, vector<int> &parent)
{
    initializeSingleSource(V, source, dist, parent);

    for (int i=0; i<V-1; i++) // inner loops should run (Vertex-1) times
    {
        for (int u=0; u<V; u++)
        {
            for (int v=0; v<V; v++)
            {
                if (graph[u][v]!=INF)
                {
                    relax(u, v, graph[u][v], dist, parent);
                }
            }
        }
    }

    for (int u=0; u<V; u++) // Run inner loop one more time, if it updates then there is neg. cycle
    {
        for (int v=0; v<V; v++)
        {
            if (graph[u][v]!=INF && dist[v]>dist[u]+graph[u][v])
                return false;
        }
    }

    return true;
}

int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<vector<int>> graph(V, vector<int>(V, INF));

    cout << "Enter edges in format (u v w):" << endl;
    for (int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
    }

    int source;
    cout << "Enter source vertex: ";
    cin >> source;

    vector<int> dist, parent;

    if (bellmanFord(graph, V, source, dist, parent))
    {
        cout << "Shortest paths from source " << source << ": " << endl;
        for (int i=0; i<V; i++)
        {
            cout << "To " << i << ": ";
            if (dist[i]==INF)
                cout << "Unreachable" << endl;
            else
            {
                cout << "Cost = " << dist[i] << ", Path = ";
                printPath(i, parent);
                cout << endl;
            }
        }
    }
    else
    {
        cout << "Negative weight cycle detected." << endl;
    }

    return 0;
}

/*
Sample Input:
Enter number of vertices: 5
Enter number of edges: 10
Enter edges in format (u v w):
0 1 6
0 3 7
1 2 5
1 3 8
1 4 -4
2 1 -2
3 2 -3
3 4 9
4 2 7
4 0 2
Enter source vertex: 0
Shortest paths from source 0:
To 0: Cost = 0, Path = 0
To 1: Cost = 2, Path = 0 3 2 1
To 2: Cost = 4, Path = 0 3 2
To 3: Cost = 7, Path = 0 3
To 4: Cost = -2, Path = 0 3 2 1 4
*/

