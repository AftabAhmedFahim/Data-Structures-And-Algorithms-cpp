#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

struct Node
{
    vector<vector<int>> R;  
    vector<int> pi;      
    int cost;                
    int actualCost;        
    int vertex;             
    int level;             
};

struct comp
{
    bool operator()(const Node* a, const Node* b)
    {
        return a->cost > b->cost;
    }
};

int reduce(vector<vector<int>>& M)
{
    int n = M.size();
    int RCL = 0;

    for(int i=0; i<n; i++)
    {
        int rowMin = INF;
        for(int j=0; j<n; j++)
            rowMin = min(rowMin, M[i][j]);

        if(rowMin!=INF && rowMin>0)
        {
            RCL += rowMin;
            for(int j=0; j<n; j++)
                if (M[i][j]!=INF)
                    M[i][j] -= rowMin;
        }
    }

    for(int j=0; j<n; j++)
    {
        int colMin = INF;
        for(int i=0; i<n; i++)
            colMin = min(colMin, M[i][j]);

        if(colMin != INF && colMin > 0)
        {
            RCL += colMin;
            for(int i=0; i<n; i++)
                if (M[i][j] != INF)
                    M[i][j] -= colMin;
        }
    }

    return RCL;
}

Node* createNode(vector<vector<int>> parentM, vector<int> pi, int level, int u, int v, int actualCost)
{
    int n = parentM.size();
    Node* node = new Node;
    node->pi = pi;
    node->pi.push_back(v);
    node->R = parentM;

    for(int j=0; j<n; j++)
        node->R[u][j] = INF;

    for(int i=0; i<n; i++)
        node->R[i][v] = INF;

    node->R[v][0] = INF;

    node->level = level;
    node->vertex = v;
    node->actualCost = actualCost;

    return node;
}

void solveTSP(vector<vector<int>> A)
{
    int n = A.size();

    Node* root = new Node;
    root->pi.push_back(0);   
    root->R = A;
    root->level = 0;
    root->vertex = 0;
    root->actualCost = 0;

    int rootRCL = reduce(root->R);
    root->cost = rootRCL;

    priority_queue<Node*, vector<Node*>, comp> PQ;
    PQ.push(root);

    int minCost = INF;
    vector<int> pi_best;

    while (!PQ.empty())
    {
        Node* uNode = PQ.top();
        PQ.pop();

        int u = uNode->vertex;

        if (uNode->level == n - 1)
        {
            int finalCost = uNode->actualCost + A[u][0]; 
            if (finalCost < minCost) {
                minCost = finalCost;
                pi_best = uNode->pi;
                pi_best.push_back(0); 
            }
            continue;
        }

        for (int v = 0; v < n; v++)
        {
            if (uNode->R[u][v] != INF)
            {
                int newActualCost = uNode->actualCost + A[u][v];
                Node* child = createNode(uNode->R, uNode->pi, uNode->level + 1, u, v, newActualCost);

                int childCost = newActualCost;
                childCost += reduce(child->R);

                child->cost = childCost;
                PQ.push(child);
            }
        }
    }
    
    cout << "Optimal Tour for the traveller:";
    for (int city : pi_best)
        cout << city + 1 << " ";
    cout << endl << "Minimum Cost for the optimal Tour: " << minCost << endl;
}

int main()
{
    int n;
    cout << "Number of nodes: " << endl;
    cin >> n;

    vector<vector<int>> A(n, vector<int>(n));
    cout << "Input for cost matrix (INF means no path):" << endl;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            string x;
            cin >> x;
            if (x == "INF")
                A[i][j] = INF;
            else
                A[i][j] = stoi(x);
        }
    }   

    solveTSP(A);
    return 0;
}