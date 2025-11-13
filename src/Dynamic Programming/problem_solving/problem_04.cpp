//You have m knapsacks, each with its own capacity.
//You can assign fractions of items to any knapsack, but the total fraction of each item cannot exceed 1.
//Goal: maximize total profit across all knapsacks
#include<bits/stdc++.h>
using namespace std;

struct Item
{
    double weight, profit, value;
    int index;
};

bool cmp(Item a, Item b)
{
    return a.value > b.value;
}

int main()
{
    int n;
    cout << "Number of items: ";
    cin >> n;

    vector<Item> items(n);
    cout << "Enter weight and profit of each item:" << endl;
    for(int i=0; i<n; i++)
    {
        cin >> items[i].weight >> items[i].profit;
        items[i].value = items[i].profit / items[i].weight;
        items[i].index = i;
    }

    int m;
    cout << "Enter number of knapsacks: ";
    cin >> m;

    vector<double> knaps(m);
    for(int i=0; i<m; i++)
    {
        cout << "Capacity of Knapsack " << i+1 << " : ";
        cin >> knaps[i];
    }

    sort(items.begin(), items.end(), cmp);

    vector<vector<double>> x(m, vector<double> (n,0.0));
    double totalProfit = 0;

    for(int i=0; i<n; i++)
    {
        double rem = items[i].weight;
        for(int k=0; k<m; k++)
        {
            if(rem<=0)
                break;
            if(knaps[k]>0)
            {
                double take = min(rem, knaps[k]);
                x[k][i] = take / items[i].weight;
                totalProfit += (items[i].profit * x[k][i]);
                knaps[k] -= take;
                rem -= take;
            }
        }
    }

    cout << endl;
    cout << "Maximum profit : " << totalProfit << endl;
    cout << "Fractions of items in each knapsack :" << endl;

    for(int k=0; k<m; k++)
    {
        cout << "Knapsack " << k+1 << ": ";
        for(int i=0; i<n; i++)
            cout << x[k][i] << " ";
        cout << endl;
    }

    return 0;
}