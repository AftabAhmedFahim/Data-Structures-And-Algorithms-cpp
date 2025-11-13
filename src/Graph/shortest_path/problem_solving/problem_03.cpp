//Print a round trip path and its cost from a source to a given node using Bellman Ford algorithm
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
        dist[v] = dist[u] + w;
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

void revPrintPath(int v, vector<int> &parent)
{
    if (v==-1)
        return;
    cout << v << " ";
    revPrintPath(parent[v], parent);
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
                if (graph[u][v] != INF)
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
    vector<vector<int>> revGraph(V, vector<int>(V, INF));

    cout << "Enter edges in format (u v w):" << endl;
    for (int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
        revGraph[v][u] = w;
    }

    int starting;
    cout << "Enter starting vertex: ";
    cin >> starting;

    vector<int> distX, parentX;
    vector<int> revDistX, revParentX;

    if(!bellmanFord(graph, V, starting, distX, parentX))
    {
        cout << "Negative weight cycle detected." << endl;
        return 0;
    }

    if(!bellmanFord(revGraph, V, starting, revDistX, revParentX))
    {
        cout << "Negative weight cycle detected." << endl;
        return 0;
    }

    int middle;
    cout << "Enter node for round trip: ";
    cin >> middle;

    if (distX[middle]==INF || revDistX[middle]==INF)
        cout << "Round trip not possible" << endl;
    else
    {
        cout << "Cost = " << distX[middle]+revDistX[middle] << ", Path = ";
        printPath(middle, parentX);
        revPrintPath(revParentX[middle],revParentX);
        cout << endl;
    }

    return 0;
}
