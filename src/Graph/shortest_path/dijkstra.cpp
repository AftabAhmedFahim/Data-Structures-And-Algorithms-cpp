#include <bits/stdc++.h>
using namespace std;

int INF = INT_MAX;

void initializeSingleSource(int V, int src,vector<int> &dist,vector<int> &parent)
{
    dist.assign(V, INF);
    parent.assign(V, -1);
    dist[src] = 0;
}

void relax(int u, int v, int w,vector<int> &dist,vector<int> &parent)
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

void dijkstra(vector<vector<int>> &graph, int src)
{
    int V = graph.size();
    vector<int> dist, parent;
    initializeSingleSource(V, src, dist, parent);

    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> pq;
    pq.push({0, src});

    set<int> S;

    while (!pq.empty())
    {
        int u = pq.top()[1]; // extracts vertex with min distance from pq
        pq.pop(); // removes that vertex

        if (S.count(u)) // Continue if we have already finalized u
            continue;
        S.insert(u); // if u is not processed then push it in the set

        for (int v=0; v<V; v++)
        {
            int w = graph[u][v];
            if (w==INF)
                continue;
            int oldDist = dist[v];
            relax(u, v, w, dist, parent);
            if (dist[v]<oldDist)
                pq.push({dist[v], v});
        }
    }

    cout << "Shortest paths from source " << src << " :" <<endl;
    for (int v = 0; v < V; ++v)
    {
        cout << "To " << v << ": ";
        if (dist[v]==INF)
        {
            cout << "Unreachable" << endl;
        }
        else
        {
            cout << "Cost = " << dist[v] << ", Path = ";
            printPath(v, parent);
            cout << endl;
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

    vector<vector<int>> graph(V, vector<int>(V, INF));
    cout << "Enter edges in format: (from to weight)" << endl;
    for (int i = 0; i < E; ++i)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
    }

    int source;
    cout << "Enter source vertex: ";
    cin >> source;

    dijkstra(graph, source);
    return 0;
}


/*
Sample I/O:
Enter number of Vertices: 5
Enter number of Edges: 10
Enter edges in format: (from to weight)
0 1 10
0 3 5
1 2 1
1 3 2
2 4 4
3 1 3
3 2 7
3 4 2
4 2 6
4 0 2
Enter source vertex: 0

Shortest paths from source 0:
To 0: Cost = 0, Path = 0
To 1: Cost = 8, Path = 0 3 1
To 2: Cost = 9, Path = 0 3 1 2
To 3: Cost = 5, Path = 0 3
To 4: Cost = 7, Path = 0 3 4
*/
