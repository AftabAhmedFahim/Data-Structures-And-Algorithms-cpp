#include<bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node *prev;
    node(int data) : data(data), next(nullptr), prev(nullptr) {}
};

node *head = nullptr;
node *tail = nullptr;

// 1.insert first
void InsertFirst(int data)
{
    node *newNode = new node(data);
    newNode->next = head;

    if (head == nullptr)
    {
        head = tail = newNode;
    }
    else
    {
        head->prev = newNode;
        head = newNode;
    }
}

// 2.insert last
void InsertLast(int data)
{
    node *newNode = new node(data);
    if (tail == nullptr)
    {
        head = tail = newNode;
    }
    else
    {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

// 3.insert anywhere between two nodes(by position)
void InsertAtPosition(int pos, int data)
{
    if (pos < 1) return;

    if (pos == 1)
    {
        InsertFirst(data);
        return;
    }

    node *curr = head;
    int i = 1;
    while (curr != nullptr && i < pos - 1)
    {
        curr = curr->next;
        i++;
    }

    if (curr == nullptr)
        return;

    node *newNode = new node(data);
    newNode->next = curr->next;
    newNode->prev = curr;

    if (curr->next != nullptr)
        curr->next->prev = newNode;
    else
        tail = newNode;

    curr->next = newNode;
}

// 3.insert anywhere between two nodes(by value)
void InsertAfterValue(int target, int data)
{
    node *curr = head;
    while (curr != nullptr && curr->data != target)
    {
        curr = curr->next;
    }
    if (curr == nullptr) return;
    node *newNode = new node(data);
    newNode->next = curr->next;
    newNode->prev = curr;
    if (curr->next != nullptr)
    {
        curr->next->prev = newNode;
    }
    else
    {
        tail = newNode;
    }
    curr->next = newNode;
}
void InsertBeforeValue(int target, int data)
{
    if (head == nullptr) return;
    if (head->data == target)
    {
        InsertFirst(data);
        return;
    }

    node *curr = head;
    while (curr != nullptr && curr->data != target)
    {
        curr = curr->next;
    }

    if (curr == nullptr)
        return;

    node *newNode = new node(data);
    newNode->next = curr;
    newNode->prev = curr->prev;

    if (curr->prev != nullptr)
        curr->prev->next = newNode;
    else
        head = newNode;

    curr->prev = newNode;
}

// 4.delete first
void DeleteFirst()
{
    if (head == nullptr)
        return;

    node *curr = head;
    if (head == tail)
    {
        head = tail = nullptr;
    }
    else
    {
        head = head->next;
        head->prev = nullptr;
    }
    delete curr;
}

// 5.delete last
void DeleteLast()
{
    if (tail == nullptr)
        return;

    node *curr = tail;
    if (head == tail)
    {
        head = tail = nullptr;
    }
    else
    {
        tail = tail->prev;
        tail->next = nullptr;
    }
    delete curr;
}

// 6.delete from anywhere between two nodes (by position)
void DeleteByPosition(int pos)
{
    if (head == nullptr || pos < 1)
        return;

    if (pos == 1)
    {
        DeleteFirst();
        return;
    }

    node *curr = head;
    for (int i = 1; curr != nullptr && i < pos; i++)
    {
        curr = curr->next;
    }

    if (curr == nullptr)
        return;

    if (curr == tail)
    {
        DeleteLast();
        return;
    }

    curr->prev->next = curr->next;
    curr->next->prev = curr->prev;
    delete curr;
}

// 6.delete from anywhere between two nodes (by value)
void DeleteByValue(int target)
{
    if (head == nullptr)
        return;

    node *curr = head;
    while (curr != nullptr && curr->data != target)
        curr = curr->next;

    if (curr == nullptr)
        return;

    if (curr == head)
    {
        DeleteFirst();
        return;
    }

    if (curr == tail)
    {
        DeleteLast();
        return;
    }

    curr->prev->next = curr->next;
    curr->next->prev = curr->prev;
    delete curr;
}

// 7.functions to print the linked list
void PrintingF()
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    node *curr = head;
    while (curr != nullptr)
    {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}
void PrintingB()
{
    if (tail == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    node *curr = tail;
    while (curr != nullptr)
    {
        cout << curr->data << " ";
        curr = curr->prev;
    }
    cout << endl;
}

// 8.function to search a value in the linked list
void searching(int target)
{
    node *curr = head;
    int pos = 1;

    while (curr != nullptr)
    {
        if (curr->data == target)
        {
            cout << pos << endl;
            return;
        }
        curr = curr->next;
        pos++;
    }
    cout << "-1" << endl;
}

// 9.function to print the value of the last node
void last_node()
{
    if (tail != nullptr)
        cout << tail->data << endl;
    else
        cout << "List is empty" << endl;
}

// 10.function to print the value of the previous node of last node
void previous_of_last_node()
{
    if (tail != nullptr && tail->prev != nullptr)
        cout << tail->prev->data << endl;
    else
        cout << "No previous of last node" << endl;
}

// 11.function to print the size of the linked list
void list_size()
{
    int len = 0;
    node *curr = head;
    while (curr != nullptr)
    {
        len++;
        curr = curr->next;
    }
    cout << len << endl;
}

int main()
{
    InsertFirst(10);
    InsertLast(20);
    InsertLast(30);
    InsertAtPosition(2, 15);
    InsertAtPosition(1, 5);
    InsertAtPosition(6, 35);

    PrintingF();
    PrintingB();

    DeleteFirst();
    DeleteLast();
    DeleteByPosition(2);

    PrintingF();

    searching(20);
    searching(100);

    last_node();
    previous_of_last_node();

    list_size();
    return 0;
}
