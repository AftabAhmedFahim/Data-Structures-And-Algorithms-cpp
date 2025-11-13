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
    int n,W;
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

    cout << "Enter capacity of Knapsack : ";
    cin >> W;

    sort(items.begin(), items.end(), cmp);

    vector<double> x(n,0.0);
    double rem = W;
    int i;
    double totalProfit = 0;
    for(i=0; i<n; i++)
    {
        if(items[i].weight > rem)
            break;
        x[items[i].index] = 1.0;
        totalProfit += items[i].profit;
        rem -= items[i].weight;
    }
    if(i<n)
    {
        x[items[i].index] = rem / items[i].weight;
        totalProfit += x[items[i].index] * items[i].profit;
    }

    cout << endl;
    cout << "Maximum Profit : " << totalProfit << endl;
    cout << "Fractions taken : " << endl;
    for(int i=0; i<n; i++)
        cout << x[i] << " of item " << i+1 << endl;
    cout << endl;

    return 0;
}

/*
Sample I/O:
Number of items: 3
Enter weight and profit of each item:
18 25
15 24
10 15
Enter capacity of Knapsack : 20

Maximum Profit : 31.5
Fractions taken :
0 of item 1
1 of item 2
0.5 of item 3
*/
