#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node(int data) : data(data),next(nullptr){}
};

Node *head = nullptr;

//1.function to insert a node at the begin
void insertBegin(int newData){
    Node *newNode = new Node(newData);
    newNode->next = head;
    head = newNode;
}

//2. function to insert a node at the end
void insertEnd(int newData){
    Node *newNode = new Node(newData);
    if(head==nullptr){
        head = newNode;
        return;
    }
    Node *curr = head;
    while(curr->next!=nullptr)
        curr= curr->next;
    curr->next = newNode;
}

//3.function to insert a node at a given position
void insertAtPosition(int newData, int pos){
    if(pos<1){
        cout << "Wrong index" << endl;
        return;
    }

    if(pos==1){
        insertBegin(newData);
        return;
    }

    Node *newNode = new Node(newData);
    Node *curr = head;
    for(int i=1; i<pos-1; i++){
        curr = curr->next;
        if(curr->next==nullptr){
            cout << "Wrong index" << endl;
            return;
        }
    }
    newNode->next = curr->next;
    curr->next = newNode;
}

//4.function to remove a node from the begin
void deleteBegin(){
    if(head==nullptr)
        return;
    head = head->next;
}

//5.function to remove a node from the end
void deleteEnd(){
    if(head==nullptr)
        return;
    if(head->next==nullptr){
        delete head;
        head = nullptr;
        return;
    }
    Node *curr = head;
    while(curr->next->next!=nullptr)
        curr=curr->next;
    delete curr->next;
    curr->next = nullptr;
}

//6.function to remove a node from the given position
void deleteFromPosition(int pos){
    Node *prev = head;
    if(head==nullptr || pos<1)
        return;
    if(pos==1)
        deleteBegin();
    for(int i=1; i<pos-1 && prev!=nullptr ;i++){
        prev = prev->next;
    }
    if(prev==nullptr || prev->next==nullptr)
        return;
    prev->next = prev->next->next;
}

//7.function to print the linked list
void printList(){
    Node *curr = head;
    while(curr!=nullptr){
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

//8.function to search a value in the linked list
int searchList(int value){
    Node *curr = head;
    int i = 1;
    while(curr!=nullptr){
        if(curr->data==value)
            return i;
        curr = curr->next;
        i++;
    }
    return -1;
}

//9.function to print the value of the last node
void last_node(){
    if (head == nullptr) {
        cout << "List is empty" << endl;
        return;
    }
    Node *curr = head;
    while(curr->next!=nullptr)
        curr = curr-> next;
    cout << curr->data << endl;
}

//10.function to print the value of the previous node of last node
void second_last_node(){
    if (head == nullptr || head->next == nullptr) {
        cout << "Not enough nodes" << endl;
        return;
    }
    Node *curr = head;
    while(curr->next->next!=nullptr)
        curr = curr->next;
    cout << curr->data << endl;
}

//11.function to print the size of the linked list
int list_size(){
    Node *curr = head;
    int i = 0;
    while(curr!=nullptr){
        curr = curr->next;
        i++;
    }
    return i;
}

//12.function to print the linked list in reverse order
void printReverse(Node *curr){
    if(curr==nullptr)
        return;
    printReverse(curr->next);
    cout<< curr->data << " ";
}

//13. reverse the list
void list_reverse(){
    Node *curr = head;
    Node *prev = NULL, *next = NULL;
    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

//14. Split a list
Node *split(Node *H){
    Node *fast = H, *slow = H;
    while (fast != nullptr && fast->next != nullptr) {
        fast = fast->next->next;
        if (fast != nullptr)
            slow = slow->next;
    }
    Node *temp = slow->next;
    slow->next = nullptr;
    return temp;
}

//15. Merge two list
Node *Merge(Node *first, Node *second){
    if (first == nullptr) return second;
    if (second == nullptr) return first;

    if (first->data < second->data){
        first->next = Merge(first->next, second);
        return first;
    }
    else{
        second->next = Merge(first, second->next);
        return second;
    }
}

//16. Merge Sort of List
Node *mergeSort(Node *H){
    if (H == nullptr || H->next == nullptr)
        return H;

    Node *second = split(H);
    Node *sort1 = mergeSort(H);
    Node *sort2 = mergeSort(second);
    return Merge(sort1, sort2);
}

int main(){
    insertBegin(10);
    insertEnd(20);
    insertEnd(40);
    insertEnd(50);
    printList();
    list_reverse();
    printList();
    return 0;
}
