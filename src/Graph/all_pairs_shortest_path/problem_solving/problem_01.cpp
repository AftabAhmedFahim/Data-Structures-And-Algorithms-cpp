// Count shortest paths between all pairs using Floyd-Warshall
#include <bits/stdc++.h>
using namespace std;
int INF = 1e9;

void floydWarshall(int V, vector<vector<pair<int, int>>> &adj)
{
    vector<vector<int>> D(V, vector<int>(V, INF));
    vector<vector<int>> pi(V, vector<int>(V, -1));
    vector<vector<int>> cnt(V, vector<int>(V, 0)); //cnt[i][j] = number of shortest paths from i to j

    for(int u=0; u<V; u++)
    {
        D[u][u] = 0;
        cnt[u][u] = 1;
        pi[u][u] = -1;
        for(auto &[v, w] : adj[u])
        {
            D[u][v] = w;
            cnt[u][v] = 1;
            pi[u][v] = u;
        }
    }

    for(int k=0; k<V; k++)
    {
        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if (D[i][k]<INF && D[k][j]<INF)
                {
                    if(D[i][j]>D[i][k]+D[k][j])
                    {
                        D[i][j] = D[i][k] + D[k][j];
                        pi[i][j] = pi[k][j];
                        cnt[i][j] = cnt[i][k]*cnt[k][j];
                        // (number of shortest paths from i to k) * (number of shortest paths from k to j)
                    }
                    else if(D[i][j]==D[i][k]+D[k][j])
                    {
                        cnt[i][j]+=cnt[i][k]*cnt[k][j]; //Add the number of new shortest paths
                    }
                }
            }
        }
    }

    cout << "Number of Shortest Paths Matrix:" << endl;
    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
        {
            cout << cnt[i][j] << " ";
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

#include <bits/stdc++.h>
using namespace std;
int INF = 1e9;

void floydWarshall(int V, vector<vector<pair<int, int>>> &adj)
{
    vector<vector<int>> D(V, vector<int>(V, INF));
    vector<vector<int>> pi(V, vector<int>(V, -1));
    vector<vector<int>> cnt(V, vector<int>(V, 0)); //cnt[i][j] = number of shortest paths from i to j

    for(int u=0; u<V; u++)
    {
        D[u][u] = 0;
        cnt[u][u] = 1;
        pi[u][u] = -1;
        for(auto &[v, w] : adj[u])
        {
            D[u][v] = w;
            cnt[u][v] = 1;
            pi[u][v] = u;
        }
    }

    for(int k=0; k<V; k++)
    {
        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if (D[i][k]<INF && D[k][j]<INF)
                {
                    if(D[i][j]>D[i][k]+D[k][j])
                    {
                        D[i][j] = D[i][k] + D[k][j];
                        pi[i][j] = pi[k][j];
                        cnt[i][j] = cnt[i][k]*cnt[k][j];
                        // (number of shortest paths from i to k) * (number of shortest paths from k to j)
                    }
                    else if(D[i][j]==D[i][k]+D[k][j])
                    {
                        cnt[i][j]+=cnt[i][k]*cnt[k][j]; //Add the number of new shortest paths
                    }
                }
            }
        }
    }

    cout << "Number of Shortest Paths Matrix:" << endl;
    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
        {
            cout << cnt[i][j] << " ";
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

