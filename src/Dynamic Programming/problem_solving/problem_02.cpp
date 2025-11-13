// N-Queens with Pre placed Queens
// Some queens are fixed on the board. Complete the arrangement.
#include<bits/stdc++.h>
using namespace std;

vector<int> x;
int solcount=0;
int n;
vector<int> preplaced;

bool place(int k,int i)
{
    if(preplaced[k]!=0 && preplaced[k]!=i)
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
    cout << "Enter value of n: ";
    cin >> n;

    x.assign(n+1, 0);
    preplaced.assign(n+1, 0);

    int p;
    cout << "Enter number of pre placed queens: ";
    cin >> p;
    cout << "Enter pre placed queens (row col):" << endl;
    for(int i = 0; i < p; i++)
    {
        int r, c;
        cin >> r >> c;
        preplaced[r] = c;
    }
    NQueens(1,n);

    if(solcount==0)
    {
        cout << "No Solution" << endl;
        return 0;
    }

    cout << "Total solutions: " << solcount << endl;
    return 0;
}