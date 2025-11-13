#include <bits/stdc++.h>
using namespace std;
int INF = 1e9;

void printPath(vector<vector<int>> &pi, int i, int j)
{
    if(i==j)
        cout << i << " ";
    else if (pi[i][j]==-1)
        cout << "No path from " << i << " to " << j << " exists." << endl;
    else
    {
        printPath(pi, i, pi[i][j]);
        cout << j << " ";
    }
}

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

    for(int k=0; k<V; k++) // use as intermediate vertex
    {
        for(int i=0; i<V; i++) // source vertex
        {
            for(int j=0; j<V; j++) // destination vertex
            {
                if(D[i][k]<INF && D[k][j]<INF && D[i][j]>D[i][k]+D[k][j])
                {
                    D[i][j] = D[i][k] + D[k][j];
                    pi[i][j] = pi[k][j];
                }
            }
        }
    }

    //Print the shortest distance matrix
    cout << "Shortest Distance Matrix (D):" << endl;
    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
        {
            if (D[i][j]==INF)
                cout << "INF ";
            else
                cout << D[i][j] << " ";
        }
        cout << endl;
    }

    //Print the predecessor distance matrix
    cout << "Predecessor Matrix (π):" << endl;
    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
        {
            if (pi[i][j]==-1)
                cout << "NIL ";
            else
                cout << pi[i][j] << " ";
        }
        cout << endl;
    }

    /*
    //Print the path from i to j
    int i,j;
    cout << "Enter i: ";
    cin >> i;
    cout << "Enter j: ";
    cin >> j;
    printPath(pi, i, pi[i][j]);
    cout << j << endl;
    */

    /*
    //Print all shortest paths
    cout << "All Shortest Paths:" << endl;
    for(int i = 0; i < V; i++)
    {
        for(int j=0; j<V; j++)
        {
            if (i == j)
                continue;
            cout << "Path from " << i << " to " << j << ": ";
            if (pi[i][j] == -1)
                cout << "No path exists." << endl;
            else
            {
                printPath(pi, i, j);
                cout << endl;
            }
        }
    }
    */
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

/*
Sample I/O:
Enter number of vertices: 5
Enter number of edges: 9
Enter edges (u v weight):
0 1 3
0 4 -4
0 2 8
1 4 7
1 3 1
2 1 4
3 2 -5
3 0 2
4 3 6
Shortest Distance Matrix (D):
0 1 -3 2 -4
3 0 -4 1 -1
7 4 0 5 3
2 -1 -5 0 -2
8 5 1 6 0
Predecessor Matrix (π):
NIL 2 3 4 0
3 NIL 3 1 0
3 2 NIL 1 0
3 2 3 NIL 0
3 2 3 4 NIL
*/
