// N-Queens with Obstacles
// Certain cells are blocked; find valid placements ignoring blocked cells.
#include<bits/stdc++.h>
using namespace std;

vector<int> x;
int solcount=0;
vector<vector<bool>> blocked;

bool place(int k,int i)
{
    if(blocked[k][i]) 
        return false;
    for(int j=1; j<=k-1; j++)
    {
        if((x[j]==i) 
           || (abs(x[j]-i)==abs(j-k))) 
           return false;
    }
    return true;
}

void NQueens(int k, int n)
{
    for(int i=1; i<=n; i++)
    {
        if(place(k,i))
        {
            x[k] = i;
            if(k==n)
            {
                solcount++;
                cout << "Solution " << solcount << ":" << endl;
                for(int m=1; m<=n; m++)
                    cout << "Row " << m << " : Column " << x[m] << endl;
                cout << endl;
            }
            else
                NQueens(k+1,n);
        }
    }
}

int main()
{
    int n,b;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "Enter the number of blocked cells: ";
    cin >> b;

    x.assign(n+1,0);
    blocked.assign(n+1, vector<bool>(n+1, false));
    cout << "Enter blocked cells (row col):" << endl;
    for(int i=0; i<b; i++)
    {
        int r, c;
        cin >> r >> c;
        blocked[r][c] = true;
    }

    cout << endl;
    NQueens(1,n);

    if(solcount==0)
    {
        cout << "No Solution" << endl;
        return 0;
    }

    cout << "Total solutions: " << solcount << endl;
    return 0;
}