#include <bits/stdc++.h>
using namespace std;

int INF = INT_MAX;

bool bellmanFord(vector<vector<pair<int, int>>> &adj, vector<int> &dist, int src)
{
    int V = adj.size();
    dist.assign(V, INF);
    dist[src] = 0;

    for(int i=0; i<V-1; i++)
    {
        for(int u=0; u<V; u++)
        {
            if(dist[u]==INF)
                continue;

            for(auto &edge : adj[u])
            {
                int v = edge.first;
                int w = edge.second;
                if(dist[v] > dist[u]+w)
                {
                    dist[v] = dist[u] + w;
                }
            }
        }
    }

    for(int u=0; u<V; u++)
    {
        if(dist[u]==INF)
            continue;

        for(auto &edge : adj[u])
        {
            int v = edge.first;
            int w = edge.second;
            if(dist[v] > dist[u] + w)
            {
                return false;
            }
        }
    }

    return true;
}

void dijkstra(vector<vector<pair<int, int>>> &adj, int src, vector<int> &dist, vector<int> &pi)
{
    int V = adj.size();
    dist.assign(V, INF);
    pi.assign(V, -1);
    dist[src] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});

    while(!pq.empty())
    {
        int u = pq.top().second;
        int d = pq.top().first;
        pq.pop();

        if(d>dist[u])
            continue;

        for(auto &edge : adj[u])
        {
            int v = edge.first;
            int w = edge.second;
            if(dist[v] > dist[u] + w)
            {
                dist[v] = dist[u] + w;
                pi[v] = u;
                pq.push({dist[v], v});
            }
        }
    }
}

vector<vector<int>> johnsonsAlgorithm(vector<vector<pair<int, int>>> &adj, vector<vector<int>> &piMatrix)
{
    int V = adj.size();

    vector<vector<pair<int, int>>> modifiedAdj = adj;
    modifiedAdj.push_back(vector<pair<int, int>>());
    for(int v=0; v<V; v++)
    {
        modifiedAdj[V].push_back({v, 0});
    }

    vector<int> h(V + 1);
    if(!bellmanFord(modifiedAdj, h, V))
    {
        cout << "Graph contains a negative weight cycle" << endl;
        return {};
    }

    vector<vector<pair<int, int>>> reweightedAdj(V);
    for(int u=0; u<V; u++)
    {
        for(auto &edge : adj[u])
        {
            int v = edge.first;
            int w = edge.second;
            int newWeight = w + h[u] - h[v];
            reweightedAdj[u].push_back({v, newWeight});
        }
    }

    vector<vector<int>> allPairsDist(V, vector<int>(V, INF));
    piMatrix.assign(V, vector<int>(V, -1));

    for(int u=0; u<V; u++)
    {
        vector<int> dist, pi;
        dijkstra(reweightedAdj, u, dist, pi);
        for(int v=0; v<V; v++)
        {
            if(dist[v]!=INF)
            {
                allPairsDist[u][v] = dist[v] + h[v] - h[u];
                piMatrix[u][v] = pi[v];
            }
        }
    }

    return allPairsDist;
}

void printPath(vector<vector<int>> &pi, int u, int v)
{
    if(u==v)
    {
        cout << u << " ";
    }
    else if(pi[u][v]==-1)
    {
        cout << "No path from " << u << " to " << v << " exists.";
    }
    else
    {
        printPath(pi, u, pi[u][v]);
        cout << v << " ";
    }
}

int main()
{
    srand(time(0));
    int V = 50;
    int E = 100 + rand() % 51;

    vector<vector<pair<int, int>>> adj(V);

    for(int i=0; i<E; i++)
    {
        int u = rand() % V;
        int v = rand() % V;
        int w = 1 + rand() % 20;
        if(u==v)
        {
            i--;
            continue;
        }
        adj[u].push_back({v, w});
    }

    vector<vector<int>> piMatrix;
    vector<vector<int>> distMatrix = johnsonsAlgorithm(adj, piMatrix);
    cout << endl;

    if(!distMatrix.empty())
    {
        cout << "Shortest Distance Matrix:" << endl;
        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if(distMatrix[i][j] == INF)
                    cout << "INF ";
                else
                    cout << distMatrix[i][j] << " ";
            }
            cout << endl;
        }

        cout << endl;
        cout << "Predecessor Matrix:" << endl;
        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if(piMatrix[i][j] == -1)
                    cout << "NIL ";
                else
                    cout << piMatrix[i][j] << " ";
            }
            cout << endl;
        }

        cout << endl;
        int source = rand() % V;
        int dest = rand() % V;
        cout << "Random source = " << source << ", destination = " << dest << endl;
        printPath(piMatrix, source, dest);
        cout << endl;
    }

    return 0;
}
