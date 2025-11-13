#include <bits/stdc++.h>
using namespace std;

int INF = INT_MAX;

void topologicalSortDFS(int u, vector<vector<int>> &graph, vector<bool> &visited, stack<int> &st)
{
    visited[u] = true;
    for (int v=0; v<graph.size(); v++)
    {
        if (graph[u][v]!=INF && !visited[v])
        {
            topologicalSortDFS(v, graph, visited, st);
        }
    }
    st.push(u);
}

vector<int> topologicalSort(vector<vector<int>> &graph, int V)
{
    vector<bool> visited(V, false);
    stack<int> st;

    for (int i=0; i<V; i++)
    {
        if (!visited[i])
            topologicalSortDFS(i, graph, visited, st);
    }

    vector<int> topOrd;
    while (!st.empty())
    {
        topOrd.push_back(st.top());
        st.pop();
    }
    return topOrd;
}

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

void dagShortestPaths(vector<vector<int>> &graph, int V, int source)
{
    vector<int> topOrd = topologicalSort(graph, V);

    cout << "\nTopological Order: ";
    for (int node : topOrd)
        cout << node << " ";
    cout << endl;

    vector<int> dist, parent;
    initializeSingleSource(V, source, dist, parent);

    for (int u : topOrd)
    {
        for (int v=0; v<V; v++)
        {
            if (graph[u][v]!=INF)
            {
                relax(u, v, graph[u][v], dist, parent);
            }
        }
    }

    cout << "\nShortest paths from source " << source << ":\n";
    for (int i = 0; i < V; i++)
    {
        cout << "To " << i << ": ";
        if (dist[i] == INF)
        {
            cout << "Unreachable\n";
        }
        else
        {
            cout << "Cost = " << dist[i] << ", Path = ";
            printPath(i, parent);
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
    cout << "Enter edges in format: (from to weight)\n";
    for (int i = 0; i < E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
    }

    int source;
    cout << "Enter source vertex: ";
    cin >> source;

    dagShortestPaths(graph, V, source);
    return 0;
}
