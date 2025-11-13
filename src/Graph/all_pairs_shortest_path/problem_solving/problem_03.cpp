// Detect negative cycle using Floyd-Warshall
#include <bits/stdc++.h>
using namespace std;
int INF = 1e9;

void floydWarshall(int V, vector<vector<pair<int, int>>> &adj)
{
    vector<vector<int>> D(V, vector<int>(V, INF));
    vector<vector<int>> pi(V, vector<int>(V, -1));
    for(int u=0; u<V; u++)
    {
        D[u][u] = 0;
        pi[u][u] = -1;
        for(int i=0; i<adj[u].size(); i++)
        {
            int v = adj[u][i].first;
            int w = adj[u][i].second;
            D[u][v] = w;
            pi[u][v] = u;
        }
    }

    for(int k=0; k<V; k++)
    {
        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if(D[i][k]<INF && D[k][j]<INF && D[i][j]>D[i][k]+D[k][j])
                {
                    D[i][j] = D[i][k] + D[k][j];
                    pi[i][j] = pi[k][j];
                }
            }
        }
    }

    bool neg = false;
    for(int i=0; i<V; i++)
    {
        if (D[i][i]<0)
        {
            neg = true;
            break;
        }
    }
    if(neg)
        cout << "Graph contains a negative weight cycle." << endl;
    else
        cout << "No negative weight cycle detected." << endl;
}

int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<vector<pair<int, int>>> adj(V);

    cout << "Enter edges (u v weight):\n";
    for(int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    floydWarshall(V, adj);

    return 0;
}
