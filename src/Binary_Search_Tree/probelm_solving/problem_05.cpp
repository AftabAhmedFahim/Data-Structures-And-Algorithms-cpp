// Print the Lowest Common Ancestor (LCA) of two given nodes in a Binary Search Tree (BST)
#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int key;
    Node* left;
    Node* right;
    Node(int x) : key(x), left(nullptr), right(nullptr) {}
};

void LCA(Node* root, int x, int y) 
{
    if (!root) 
        return;
    if ((root->key < x && root->key > y) || (root->key > x && root->key < y))
        cout << "LCA: " << root->key << endl;
    else if (root->key > x && root->key > y)
        LCA(root->left, x, y);
    else
        LCA(root->right, x, y);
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

    int x = 20, y = 40;
    LCA(root, x, y);

    return 0;
}
