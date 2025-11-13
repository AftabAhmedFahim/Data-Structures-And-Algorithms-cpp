// Print the floor of a Binary Search Tree (BST)
#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int key;
    Node* left;
    Node* right;
    Node(int x) : key(x), left(nullptr), right(nullptr) {}
};

Node* floor(Node* root, int x) 
{
    Node* res = nullptr;
    while (root) 
    {
        if (root->key == x) 
            return root;
        else if (root->key > x) 
            root = root->left;
        else 
        {
            res = root;
            root = root->right;
        }
    }
    return res;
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

    int key = 65;
    Node* f = floor(root, key);
    if (f) cout << "Floor of " << key << ": " << f->key << endl;
    else cout << "No floor found" << endl;

    return 0;
}
