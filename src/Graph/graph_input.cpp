#include <bits/stdc++.h>
using namespace std;

const int INF = INT_MAX;

void graph_input_func()
{
    int V, E;
    cin >> V >> E;

    vector<vector<int>> graph(V, vector<int>(V, INF));
    for(int i=0;i<E;i++){
        int u,v,w; cin>>u>>v>>w;
        graph[u][v] = w;
    }

    vector<vector<pair<int,int>>> adj(V);
    for(int i=0;i<E;i++){
        int u,v,w; cin>>u>>v>>w;
        adj[u].push_back({v,w});
    }
}

int main() 
{
    graph_input_func();
    return 0;
}