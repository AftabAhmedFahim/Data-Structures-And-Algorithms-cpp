// Print the ceil of a Binary Search Tree (BST)
#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int key;
    Node* left;
    Node* right;
    Node(int x) : key(x), left(nullptr), right(nullptr) {}
};

Node* ceil(Node* root, int x) 
{
    Node* res = nullptr;
    while (root) {
        if (root->key == x) 
            return root;
        else if (root->key < x) 
            root = root->right;
        else 
        {
            res = root;
            root = root->left;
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
    Node* c = ceil(root, key);
    if (c) cout << "Ceil of " << key << ": " << c->key << endl;
    else cout << "No ceil found" << endl;

    return 0;
}
