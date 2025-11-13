#include<bits/stdc++.h>
using namespace std;

vector<int> x;
int solcount=0;

bool place(int k,int i)
{
    for(int j=1; j<=k-1; j++)
    {
        if((x[j]==i) // Two in the same column
           || (abs(x[j]-i)==abs(j-k))) // or in the same diagonal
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
    int n;
    cout << "Enter value of n: ";
    cin >> n;

    x.assign(n+1,0);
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

/*
Sample I/O:
Enter value of n: 4

Solution 1:
Row 1 : Column 2
Row 2 : Column 4
Row 3 : Column 1
Row 4 : Column 3

Solution 2:
Row 1 : Column 3
Row 2 : Column 1
Row 3 : Column 4
Row 4 : Column 2

Total solutions: 2
*/
