// Print Transitive Closure using Floyd-Warshall
#include <bits/stdc++.h>
using namespace std;

void floydWarshall(int V, vector<vector<int>> &adj)
{
    vector<vector<int>> T(V, vector<int>(V, 0));

    for (int i=0; i<V; i++)
    {
        T[i][i] = 1;
        for (int j : adj[i])
        {
            T[i][j] = 1;
        }
    }

    for (int k=0; k<V; k++)
    {
        for (int i=0; i<V; i++)
        {
            for (int j=0; j<V; j++)
            {
                if (T[i][k] && T[k][j])
                    T[i][j] = 1;
            }
        }
    }

    cout << "Transitive Closure Matrix (T):" << endl;
    for (int i=0; i<V; i++)
    {
        for (int j=0; j<V; j++)
        {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<vector<int>> adj(V);

    cout << "Enter edges (u v):\n";
    for (int i=0; i<E; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    floydWarshall(V, adj);

    return 0;
}
