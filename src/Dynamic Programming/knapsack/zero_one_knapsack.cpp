#include<bits/stdc++.h>
using namespace std;

void findItem(vector<vector<int>> V, vector<int> w, int W)
{
    int i = V.size()-1;
    int k = W;

    vector<int> item;

    while(i>0 && k>0)
    {
        if(V[i][k]!=V[i-1][k])
        {
            item.push_back(i);
            k = k - w[i-1];
            i--;
        }
        else
            i--;
    }

    reverse(item.begin(), item.end());

    for(int x : item)
        cout << x << " ";
    cout << endl;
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

    for(int i=0; i<=W; i++)
        V[0][i]=0;

    for(int i=1; i<=n; i++)
        V[i][0] = 0;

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
    cout << "Items Included: ";
    findItem(V,w,W);

    return 0;
}

/*
Sample I/O:
Number of items: 4

Enter weight and value of each item:
2 3
3 4
4 5
5 6

Enter capacity of knapsack: 4

Maximum Value: 5
Items Included: 3
*/
