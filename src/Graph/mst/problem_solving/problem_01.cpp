// Check if an Edge is part of MST or no using Prims
#include<bits/stdc++.h>
using namespace std;

int INF = INT_MAX;

void Prims(vector<vector<pair<int,int>>> &adj, vector<tuple<int,int,int>> &allEdges)
{
    int V = adj.size();
    vector<int> key(V, INF);
    vector<int> parent(V,-1);
    vector<bool> inMST(V, false);

    priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> pq;
    for (int i = 0; i < V; i++)
    {
        pq.push({key[i], i});
    }

    key[0]=0;
    pq.push({0,0});

    while(!pq.empty())
    {
        int u = pq.top().second;
        pq.pop();

        if(inMST[u])
            continue;

        inMST[u] = true;

        for(auto &[v,w] : adj[u])
        {
            if(!inMST[v] && w<key[v])
            {
                key[v] = w;
                parent[v] = u;
                pq.push({key[v],v}); // decrease key
            }
        }
    }

    set<pair<int,int>> mstEdges;

    for(int i=1; i<V; i++)
    {
        int u = parent[i];
        int v = i;
        if(u>v)
            swap(u, v);
        mstEdges.insert({u, v});
    }

    cout << endl;
    int x,y;
    cout << "Enter an edge (u v) to check if it's in MST: ";
    cin >> x >> y;
    int a=x, b=y;
    if(a>b)
        swap(a, b);
    if(mstEdges.find({a,b})!=mstEdges.end())
        cout << "Edge is in the MST.";
    else
        cout << "Edge is NOT in the MST.";
}

int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    cout << endl;

    vector<vector<pair<int, int>>> adj(V);
    vector<tuple<int,int,int>> allEdges;
    cout << "Enter edges (u v w):" << endl;
    for(int i=0; i<E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
        allEdges.push_back({u,v,w});
    }

    Prims(adj,allEdges);
    return 0;
}

/*
Sample I/O:
Enter number of vertices: 7
Enter number of edges: 11

Enter edges (u v w):
0 1 2
0 6 8
0 5 14
1 2 19
1 5 25
2 3 9
2 4 5
2 5 17
3 4 1
4 5 13
5 6 21
Edges in MST:
0 - 1 weight : 2
4 - 2 weight : 5
4 - 3 weight : 1
5 - 4 weight : 13
0 - 5 weight : 14
0 - 6 weight : 8
Total weight of MST : 43
*/

