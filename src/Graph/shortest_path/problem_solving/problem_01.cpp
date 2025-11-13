// Print negative weight cycle if exists using Bellman-Ford Algorithm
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

    int c = -1;
    for (int u=0; u<V; u++)
    {
        for (int v=0; v<V; v++)
        {
            if (graph[u][v]!=INF && dist[v]>dist[u]+graph[u][v])
            {
                parent[v] = u; // update parent to trace cycle
                c = v;
                break;
            }
        }
        if (c!=-1)
            break;
    }

    if(c==-1) // means there is no negative cycle
        return true;

    for (int i=0; i<V; i++)
        c = parent[c];

    vector<int> cycle; // it will track the cycle
    int v = c;

    for (int cur=v;;)
    {
        cycle.push_back(cur);
        cur = parent[cur];
        if (cur==v)
            break;
    }

    cycle.push_back(v);
    reverse(cycle.begin(), cycle.end());

    //calculate the weight of the negative weight cycle
    int totalW = 0;
    for (int i=0; i<cycle.size()-1; i++)
    {
        int u = cycle[i];
        int v = cycle[i+1];
        totalW += graph[u][v];
    }

    cout << "Negative weight cycle detected. The cycle: ";
    for (int node : cycle)
        cout << node << " ";
    cout << endl;
    cout << "Total weight of the negative cycle: " << totalW << endl;

    return false;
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

    if(bellmanFord(graph, V, source, dist, parent))
    {
        cout << "There is no negative cycle." << endl;
    }
    return 0;
}
