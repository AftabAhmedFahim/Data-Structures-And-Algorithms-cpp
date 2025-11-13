#include <bits/stdc++.h>
using namespace std;

struct StaticArray 
{
    int arr[100]; // fixed size
    int size;     // current number of elements

    StaticArray() 
    {
        size = 0;
    }

    void insert(int x) 
    {
        if (size >= 100)
         {
            cout << "Array overflow\n";
            return;
        }
        arr[size++] = x;
    }

    void removeLast() 
    {
        if (size == 0) 
        {
            cout << "Array is empty\n";
            return;
        }
        size--;
    }

    void display() 
    {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    StaticArray sa;
    sa.insert(10);
    sa.insert(20);
    sa.insert(30);
    cout << "Array elements: ";
    sa.display();

    sa.removeLast();
    cout << "After removing last element: ";
    sa.display();

    return 0;
}