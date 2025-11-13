// Print the height of a Binary Search Tree (BST)
#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int key;
    Node* left;
    Node* right;
    Node(int x) : key(x), left(nullptr), right(nullptr) {}
};

int height(Node* root) 
{
    if (!root) 
        return 0;
    return max(height(root->left), height(root->right)) + 1;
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

    cout << "Height of BST: " << height(root) << endl;
    return 0;
}
