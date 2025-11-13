#include<bits/stdc++.h>
using namespace std;

int lomuto_Partition(vector<int> &arr, int low, int high)
{
    int pivot = arr[high];
    int i = low-1;
    for(int j=low; j<high; j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}

int haore_Partition(vector<int> &arr, int low, int high)
{
    int pivot = arr[low];
    int i = low-1 , j = high+1;
    while(true)
    {
        do{
            i++;
        }while(arr[i]<pivot);

        do{
            j--;
        }while(arr[j]>pivot);

        if(i>=j)
            return j;
        swap(arr[i],arr[j]);
    }
}

int random_Pivot(vector<int> &arr, int low, int high)
{
    int rand_idx = low + rand() % (high - low + 1);
    swap(arr[low], arr[rand_idx]);

    int pivot = arr[low];
    int i = low + 1;
    int j = high;

    while(i <= j)
    {
        while(i <= high && arr[i] <= pivot)
        {
            i++;
        }
        while(j >= low+1 && arr[j] > pivot)
        {
            j--;
        }
        if(i < j)
        {
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[low], arr[j]);
    return j;
}

void quick_Sort(vector<int> &arr, int low, int high)
{
    if(low<high)
    {
        int p = random_Pivot(arr,low,high);
        quick_Sort(arr,low,p-1);//(arr,low,p) for hPartition
        quick_Sort(arr,p+1,high);
    }
}

int main()
{
    int n;
    cout << "Number of integers in array: ";
    cin >> n;
    vector<int> arr;
    cout << "Enter elements: ";
    for(int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        arr.push_back(x);
    }

    quick_Sort(arr,0,n-1);

    cout << "Sorted Array: ";
    for(int i=0; i<n; i++)
        cout << arr[i] << " ";

    return 0;
}
