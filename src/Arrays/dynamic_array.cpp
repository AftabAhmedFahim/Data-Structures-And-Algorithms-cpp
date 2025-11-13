#include <bits/stdc++.h>
using namespace std;

struct DynamicArray 
{
    int *arr;
    int capacity;
    int size;

    DynamicArray(int cap = 2) 
    {
        capacity = cap;
        size = 0;
        arr = new int[capacity];
    }

    void insert(int x) {
        if (size == capacity) 
        {
            // resize
            int *newArr = new int[capacity * 2];
            for (int i = 0; i < size; i++)
                newArr[i] = arr[i];
            delete[] arr;
            arr = newArr;
            capacity *= 2;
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

    ~DynamicArray() 
    {
        delete[] arr;
    }
};

int main()
{
    DynamicArray da;

    da.insert(10);
    da.insert(20);
    da.insert(30); // triggers resize
    da.insert(40);

    cout << "Dynamic array elements: ";
    da.display();

    da.removeLast();
    cout << "After removing last element: ";
    da.display();

    return 0;
}
