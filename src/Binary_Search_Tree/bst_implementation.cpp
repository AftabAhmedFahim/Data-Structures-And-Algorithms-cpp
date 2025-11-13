#include<bits/stdc++.h>
using namespace std;

struct Node{
    int key;
    Node *left;
    Node *right;
    Node(int x){
        key = x;
        left = nullptr;
        right = nullptr;
    }
};

//Searching Recursively
bool searchRec(Node *root, int x){
    if(root==nullptr)
        return false;
    else if(root->key == x)
        return true;
    else if(root->key < x)
        return searchRec(root->right, x);
    else
        return searchRec(root->left, x);
}

//Searching Iteratively
bool searchItr(Node *root, int x){
    while(root!=nullptr){
        if(root->key==x)
            return true;
        else if(root->key > x)
            root = root->left;
        else
            root = root->right;
    }
    return false;
}

//Inserting Recursively
Node *insertRec(Node *root, int x){
    if(root==nullptr)
        return new Node(x);
    else if(root->key < x)
        root->right = insertRec(root->right , x);
    else if(root->key > x)
        root->left = insertRec(root->left , x);
    return root;
}

//Inserting Iteratively
Node *insertIte(Node *root, int x)
{
    Node *temp = new Node(x);
    Node *parent = nullptr;
    Node *curr = root;
    while(curr != nullptr)
    {
        parent = curr;
        if(curr->key < x)
            curr = curr->right;
        else if(curr->key > x)
            curr = curr->left; 
        else
            return root; 
    }

    if(parent == nullptr)
        return temp;
    else if(parent->key < x)
        parent->right = temp;
    else
        parent->left = temp;
    return root;
}


//this successor function is not for finding general successor
//this works only for deletion
Node *getSuccessorForDelete(Node *curr)
{
    curr = curr->right;
    while(curr != nullptr && curr->left != nullptr)
        curr = curr->left;
    return curr;
}


Node *deleteNode(Node *root, int x)
{
    if(root==nullptr)
        return root;
    if(root->key < x)
        root->right = deleteNode(root->right, x);
    else if(root->key > x)
        root->left = deleteNode(root->left, x);
    else{
        if(root->left==nullptr)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right==nullptr)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        else
        {
            Node *succ = getSuccessorForDelete(root);
            root->key = succ->key;
            root->right = deleteNode(root->right, succ->key);
        }
    }

    return root;
}

int main(){
    Node *root = nullptr;

    root = insertRec(root, 50);
    root = insertRec(root, 30);
    root = insertRec(root, 70);
    root = insertRec(root, 20);
    root = insertRec(root, 40);
    root = insertRec(root, 60);
    root = insertRec(root, 80);

    int searchKey = 40;
    cout << "Searching " << searchKey << " (Recursive): "
         << (searchRec(root, searchKey) ? "Found" : "Not Found") << endl;

    cout << "Searching " << searchKey << " (Iterative): "
         << (searchItr(root, searchKey) ? "Found" : "Not Found") << endl;

    root = insertIte(root, 25);
    cout << "Inserted 25 iteratively.";

    int deleteKey = 30;
    root = deleteNode(root, deleteKey);
    cout << "Deleted " << deleteKey << ".";
    cout << endl;
    return 0;
}
