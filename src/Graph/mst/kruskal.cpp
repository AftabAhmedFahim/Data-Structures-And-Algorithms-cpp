#include<bits/stdc++.h>
using namespace std;

struct DisjointSet
{
    vector<int> parent,rank;

    DisjointSet(int n)
    {
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0; i<n; i++)
            parent[i] = i;
    }

    int findSet(int x)
    {
        if(x!=parent[x])
            parent[x] = findSet(parent[x]);
        return parent[x];
    }

    void unionSet(int a, int b)
    {
        a = findSet(a);
        b = findSet(b);
        if(a!=b)
        {
            if(rank[a]<rank[b])
                swap(a,b);
            parent[b] = a;
            if(rank[a]==rank[b])
                rank[a]++;
        }
    }
};

void Kruskal(vector<vector<pair<int,int>>> &adj)
{
    vector<tuple<int,int,int>> edgeList;
    for(int u=0; u<adj.size(); u++)
    {
        for(auto &p : adj[u])
        {
            int v = p.first;
            int w = p.second;
            if(u<v)
                edgeList.push_back({w,u,v});
        }
    }

    sort(edgeList.begin(), edgeList.end());

    DisjointSet T(adj.size());
    int totalWeight = 0;

    vector<tuple<int,int,int>> treeEdges;
    vector<tuple<int,int,int>> remainingEdges;

    for (auto &[w, u, v] : edgeList)
    {
        if (T.findSet(u)!=T.findSet(v))
        {
            T.unionSet(u, v);
            totalWeight += w;
            treeEdges.push_back({w, u, v});
        }
        else
        {
            remainingEdges.push_back({w, u, v});
        }
    }

    cout << "Edges in MST :" << endl;
    for (auto &[w, u, v] : treeEdges)
        cout << u << " - " << v << " : " << w << endl;

    cout << "Total weight of MST : " << totalWeight << endl;

    cout<<"Remaining edges (not in MST):"<<endl;
    for(auto &[w,u,v]:remainingEdges)
        cout << u << " - " << v << " : " << w << endl;
}

int main()
{
    int V, E;
    cin >> V >> E;
    cout << endl;

    vector<vector<pair<int, int>>> adj(V);
    for(int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    Kruskal(adj);
    return 0;
}
