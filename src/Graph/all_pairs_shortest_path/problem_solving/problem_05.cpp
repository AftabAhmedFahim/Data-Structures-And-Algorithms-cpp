// After adding a new edge, Update shortest paths without re-running whole Floyd-Warshall algorithm.
#include <bits/stdc++.h>
using namespace std;
int INF = 1e9;

void floydWarshall(int V, vector<vector<pair<int, int>>> &adj, vector<vector<int>> &D, vector<vector<int>> &pi)
{
    for(int u=0; u<V; u++)
    {
        for(int v=0; v<V; v++)
            D[u][v] = INF;

        D[u][u] = 0;
    }

    for(int u=0; u<V; u++)
    {
        for(auto &[v, w] : adj[u])
        {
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
}

void updateAfterEdge(int V, int x, int y, int w, vector<vector<int>> &D, vector<vector<int>> &pi)
{
    if (D[x][y] > w)
    {
        D[x][y] = w;
        pi[x][y] = x;

        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if(D[i][x]<INF && D[y][j]<INF && D[i][j] > D[i][x] + w + D[y][j])
                {
                    D[i][j] = D[i][x] + w + D[y][j];
                    pi[i][j] = pi[y][j];
                }
            }
        }
    }
}

int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<vector<pair<int, int>>> adj(V);
    vector<vector<int>> D(V, vector<int>(V, INF));
    vector<vector<int>> pi(V, vector<int>(V, -1));

    cout << "Enter edges (u v weight):\n";
    for(int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    floydWarshall(V, adj, D, pi);

    cout << "Initial Shortest Distance Matrix: " << endl;
    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
            cout << (D[i][j] == INF ? "INF " : to_string(D[i][j]) + " ");
        cout << endl;
    }

    int x, y, w;
    cout << "Enter new edge to add (x y weight): ";
    cin >> x >> y >> w;

    updateAfterEdge(V, x, y, w, D, pi);

    cout << "Updated Shortest Distance Matrix: " << endl;
    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
        {
            if(D[i][j]==INF)
                cout << "INF ";
            else
                cout << D[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
Sample I/O:
Enter number of vertices: 5
Enter number of edges: 6
Enter edges (u v weight):
0 1 2
1 3 3
1 2 1
2 3 1
3 4 4
4 2 2
Initial Shortest Distance Matrix:
0 2 3 4 8
INF 0 1 2 6
INF INF 0 1 5
INF INF 6 0 4
INF INF 2 3 0
Enter new edge to add (x y weight): 1 4 3
Updated Shortest Distance Matrix:
0 2 3 4 5
INF 0 1 2 3
INF INF 0 1 5
INF INF 6 0 4
INF INF 2 3 0
*/
