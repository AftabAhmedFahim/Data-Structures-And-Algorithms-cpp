// In this case
// User must provide all the keys
// before insertion
#include<bits/stdc++.h>
using namespace std;

struct Node{
    int key;
    Node *left;
    Node *right;
    Node(int x)
    {
        key = x;
        left = nullptr;
        right = nullptr;
    }
};

Node* buildBalancedBST(vector<int> &arr, int s, int e) 
{
    if (s>e)
        return nullptr;

    int mid = (s + e) / 2;
    Node* root = new Node(arr[mid]);

    root->left = buildBalancedBST(arr, s, mid - 1);
    root->right = buildBalancedBST(arr, mid + 1, e);

    return root;
}

Node* createBST(vector<int>& keys)
{
    sort(keys.begin(), keys.end());
    return buildBalancedBST(keys, 0, keys.size() - 1);
}

void inorder(Node *root) 
{
    if (root != nullptr) 
    {
        inorder(root->left);
        cout << root->key << " ";
        inorder(root->right);
    }
}

int main()
{
    int n;
    vector<int> keys;
    cout << "Enter number of keys: ";
    cin >> n;
    cout << "Enter all the keys you want: ";
    for(int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        keys.push_back(x);
    }

    Node *root = createBST(keys);
    cout << "Inorder Traversal of Balanced BST: ";
    inorder(root);
    cout << endl;

    return 0;
}
