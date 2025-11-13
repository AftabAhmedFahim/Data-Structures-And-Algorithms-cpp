// Merge Sort using 3 way division
#include <bits/stdc++.h>
using namespace std;
vector <int> v;

void mrg(int l,int mid1,int mid2,int r)
{
    int n1=mid1-l+1;
    int n2=mid2-mid1;
    int n3=r-mid2;

    vector<int> a(n1), b(n2), c(n3);

    for(int i=0;i<n1;i++)
    {
        a[i]=v[l+i];
    }
    for(int i=0;i<n2;i++)
    {
        b[i]=v[mid1+1+i];
    }
    for(int i=0;i<n3;i++)
    {
        c[i]=v[mid2+1+i];
    }

    int i=0,j=0,k=0,x=l;

    while(i<n1 && j<n2 && k<n3)
    {
        if(a[i]>=b[j] && a[i]>=c[k])
            v[x++]=a[i++];
        else if(b[j]>=a[i] && b[j]>=c[k])
            v[x++]=b[j++];
        else
            v[x++]=c[k++];
    }

    while(i<n1 && j<n2)
    {
        if(a[i]>=b[j])
            v[x++]=a[i++];
        else
            v[x++]=b[j++];
    }

    while(j<n2 && k<n3)
    {
        if(b[j]>=c[k])
            v[x++]=b[j++];
        else
            v[x++]=c[k++];
    }

    while(i<n1 && k<n3)
    {
        if(a[i]>=c[k])
            v[x++]=a[i++];
        else
            v[x++]=c[k++];
    }

    while(i<n1)
    {
        v[x++]=a[i++];
    }
    while(j<n2)
    {
        v[x++]=b[j++];
    }
    while(k<n3)
    {
        v[x++]=c[k++];
    }
}

void merge_sort(int l,int r)
{
    if(l>=r)
    {
        return;
    }
    if(r-l==1)
    {
        if(v[l]<v[r])
        {
            swap(v[l],v[r]);
        }
        return;
    }

    int mid1=l+(r-l)/3;
    int mid2=l+2*(r-l)/3;

    merge_sort(l,mid1);
    merge_sort(mid1+1,mid2);
    merge_sort(mid2+1,r);

    mrg(l,mid1,mid2,r);
}

int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }

    merge_sort(0,n-1);

    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    return 0;
}
