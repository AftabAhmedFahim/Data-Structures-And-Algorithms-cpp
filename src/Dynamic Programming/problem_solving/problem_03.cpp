// Print all sets of items that give maximum value in 0/1 Knapsack Problem
#include<bits/stdc++.h>
using namespace std;

void findAllItems(vector<vector<int>> &V, vector<int> &w, vector<int> &b, int i, int j,
                  vector<int> &current, vector<vector<int>> &all)
{
    if(i==0 || j==0)
    {
        if(!current.empty())
            all.push_back(current);
        return;
    }

    if(V[i][j] == V[i-1][j])
    {
        findAllItems(V, w, b, i-1, j, current, all);
    }

    if(j>=w[i-1] && V[i][j]==b[i-1]+V[i-1][j - w[i-1]])
    {
        current.push_back(i);
        findAllItems(V, w, b, i-1, j - w[i-1], current, all);
        current.pop_back();
    }
}

int main()
{
    int n,W;
    cout << "Number of items: ";
    cin >> n;

    vector<int> b(n),w(n);

    cout << endl;
    cout << "Enter weight and value of each item:" << endl;
    for(int i=0; i<n; i++)
        cin >> w[i] >> b[i];

    cout << endl;
    cout << "Enter capacity of knapsack: ";
    cin >> W;

    vector<vector<int>> V(n+1, vector<int>(W+1, 0));

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=W; j++)
        {
            if(w[i-1]<=j)
            {
                if((b[i-1]+V[i-1][j-w[i-1]]) > V[i-1][j])
                {
                    V[i][j] = b[i-1] + V[i-1][j-w[i-1]];
                }
                else
                    V[i][j] = V[i-1][j];
            }
            else
            {
                V[i][j] = V[i-1][j];
            }
        }
    }

    cout << endl;
    cout << "Maximum Value: " << V[n][W] << endl;

    vector<vector<int>> all;
    vector<int> current;
    findAllItems(V, w, b, n, W, current, all);

    cout << endl;
    cout << "All sets of items that give maximum value" << endl;
    for(auto &Set : all)
    {
        reverse(Set.begin(), Set.end());
        for(int x : Set)
            cout << x << " ";
        cout << endl;
    }

    cout << endl;
    cout << "Total number of solutions: " << all.size() << endl;

    return 0;
}