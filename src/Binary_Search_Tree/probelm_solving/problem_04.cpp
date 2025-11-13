// Print the k-th smallest element in a Binary Search Tree (BST)
#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int key;
    Node* left;
    Node* right;
    Node(int x) : key(x), left(nullptr), right(nullptr) {}
};

void printK(Node* root, int k, int& cnt) {
    if (!root) 
        return;
    printK(root->left, k, cnt);
    cnt++;
    if (cnt == k) 
    {
        cout << root->key << endl;
        return;
    }
    printK(root->right, k, cnt);
}

Node* insertRec(Node* root, int x) 
{
    if (!root) 
        return new Node(x);
    if (x < root->key) 
        root->left = insertRec(root->left, x);
    else if (x > root->key) 
        root->right = insertRec(root->right, x);
    return root;
}

int main() 
{
    Node* root = nullptr;
    root = insertRec(root, 50);
    root = insertRec(root, 30);
    root = insertRec(root, 70);
    root = insertRec(root, 20);
    root = insertRec(root, 40);
    root = insertRec(root, 60);
    root = insertRec(root, 80);

    int k = 3;
    int cnt = 0;
    cout << k << "-th smallest element: ";
    printK(root, k, cnt);

    return 0;
}
