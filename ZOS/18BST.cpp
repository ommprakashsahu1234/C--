#include <iostream>
using namespace std;

struct TreeNode
{
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val)
    {
        data = val;
        left = right = nullptr;
    }
};

// Function to insert a node into the BST
TreeNode *insert(TreeNode *root, int val)
{
    if (root == nullptr)
        return new TreeNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

TreeNode *search(TreeNode *root, int value)
{
    if (root == nullptr || root->data == value)
    {
        return root;
    }
    if (value < root->data)
    {
        return search(root->left, value);
    }
    else
    {
        return search(root->right, value);
    }
}

void inorder(TreeNode *root)
{
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    TreeNode *root = nullptr;

    int values[] = {50, 30, 70, 20, 40, 60, 80};
    for (int val : values)
        root = insert(root, val);

    cout << "In-order Traversal (Sorted Order): ";
    inorder(root);
    cout << "NULL" << endl;

    cout <<"Enter element to Search :  \t";
    int key;
    cin >> key;
    TreeNode *result = search(root,key);
    if (result != nullptr)
        cout << "Element " << key << " found in BST.\n";
    else
        cout << "Element " << key << " not found in BST.\n";

    return 0;
}
