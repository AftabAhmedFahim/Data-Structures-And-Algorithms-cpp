#include<bits/stdc++.h>
using namespace std;

bool DFSRec(vector<vector<int>> &graph, int s, vector<bool> &visited, vector<bool> &recSt)
{
    visited[s] = true;
    recSt[s] = true;

    for (int i : graph[s])
    {
        if(visited[i]==false && DFSRec(graph,i,visited,recSt))
            return true;
        else if(recSt[i]==true)
            return true;
    }
    recSt[s] = false;
    return false;
}

bool DFS(vector<vector<int>> &graph, int V){
    vector<bool> visited(graph.size(), false);
    vector<bool> recSt(graph.size(), false);
    for(int i=0; i<V; i++)
    {
        if(visited[i]==false)
        {
            if(DFSRec(graph,i,visited,recSt))
                return true;
        }
    }
    return false;
}

int main()
{
    int V, E;
    cout << "Enter number of Vertices: ";
    cin >> V;
    cout << "Enter number of Edges: ";
    cin >> E;
    vector<vector<int>> graph(V+1);

    cout << "Enter connections in the graph:" << endl;
    for (int i = 0; i < E; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
    }

    if(DFS(graph, V))
        cout << "There is a cycle" << endl;
    else
        cout << "There is no cycle" << endl;
    return 0;
}

