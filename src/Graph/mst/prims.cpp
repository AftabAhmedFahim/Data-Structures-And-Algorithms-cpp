#include<bits/stdc++.h>
using namespace std;

const int INF = INT_MAX;

void Prims(vector<vector<pair<int,int>>> &adj)
{
    int V = adj.size();
    vector<int> weight(V, INF);

    vector<int> p(V,-1); //keeps track of parent nodes in MST.
    vector<bool> inMST(V, false);  // inMST[u] = true if u is already included in MST

    priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> Q;

    weight[0] = 0;
    p[0] = -1;

    Q.push({0, 0});

    while(!Q.empty())
    {
        int u = Q.top().second;
        Q.pop();

        if(inMST[u])
            continue;

        inMST[u] = true;
        for(auto &[v,w] : adj[u])
        {
            if(!inMST[v] && w<weight[v])
            {
                p[v] = u;
                weight[v] = w;
                Q.push({weight[v],v});
            }
        }
    }

    //Print edges in MST
    cout << "Edges in MST:" << endl;
    int totalWeight = 0;

    for(int i=1; i<V; i++)
    {
        cout << p[i] << " - " << i << " weight : " << weight[i] << endl;

        totalWeight += weight[i];
    }

    cout << "Total weight of MST : " << totalWeight << endl;
}

int main()
{
    int V, E;
    cin >> V;
    cin >> E;
    vector<vector<pair<int, int>>> adj(V);
    for(int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    Prims(adj);
    return 0;
}
