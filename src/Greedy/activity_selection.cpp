#include<bits/stdc++.h>
using namespace std;

vector<pair<int,int>> rec_A;

bool cmp(pair<int,int> &p1, pair<int,int> &p2)
{
    return p1.second < p2.second;
}

void activitySelection(vector<pair<int,int>> &a)
{
    int n = a.size();
    vector<pair<int,int>> A;
    A.push_back({a[0].first, a[0].second});
    int i = 0;
    for(int m=1; m<n; m++)
    {
        if(a[m].first >= a[i].second)
        {
            A.push_back({a[m].first, a[m].second});
            i = m;
        }
    }

    cout << endl;
    cout << "Selected Activities (Iterative Approach): " << endl;
    for(int i=0; i<A.size(); i++)
        cout << "Start time: " << A[i].first <<
            " Finish time: " << A[i].second << endl;
}

void recursive_activity(vector<pair<int,int>> &a, int k, int n)
{
    int m = k+1;
    while(m<=n && a[m].first < a[k].second)
        m++;
    if(m<=n)
    {
        rec_A.push_back({a[m].first, a[m].second});
        recursive_activity(a,m,n);
    }
}

int main()
{
    int n;
    cout << "Number of activities: ";
    cin >> n;
    vector<pair<int,int>> a(n);

    cout << endl;
    cout << "Enter activities (Start Finish):" << endl;
    for(int i=0; i<n; i++)
        cin >> a[i].first >> a[i].second;
    sort(a.begin(), a.end(), cmp);

    activitySelection(a);
    cout << endl;

    rec_A.push_back(a[0]);
    recursive_activity(a,0,n-1);
    cout << "Selected Activities (Recursive Approach): " << endl;
    for(int i=0; i<rec_A.size(); i++)
        cout << "Start time: " << rec_A[i].first <<
            " Finish time: " << rec_A[i].second << endl;


    return 0;
}

/*
Sample I/O:
Number of activities: 11

Enter activities (Start Finish):
12 16
2 14
8 12
8 11
6 10
5 9
3 9
5 7
0 6
3 5
1 4

Selected Activities (Iterative Approach):
Start time: 1 Finish time: 4
Start time: 5 Finish time: 7
Start time: 8 Finish time: 11
Start time: 12 Finish time: 16

Selected Activities (Recursive Approach):
Start time: 1 Finish time: 4
Start time: 5 Finish time: 7
Start time: 8 Finish time: 11
Start time: 12 Finish time: 16
*/
