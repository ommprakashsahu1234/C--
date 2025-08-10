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
TreeNode *findCeil(TreeNode *root, int search)
{
    TreeNode *ceil = NULL;
    while (root != NULL)
    {
        if (root->data == search)
        {
            return root;
        }
        else if (root->data > search)
        {
            ceil = root;
            root = root->left;
        }
        else
        {
            root = root->right;
        }
    }

    return ceil;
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

    int choice;
    do
    {
        TreeNode *ceil = NULL, *result = NULL;
        int choice,number,key;
        cout << "Enter Choice : \n1. Inorder Traversal\n2.Search Element\n3.Find Ceil" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "In-order Traversal (Sorted Order): ";
            inorder(root);
            cout << "NULL" << endl;
            break;
        case 2:
            cout << "Enter element to Search :  \t";
            cin >> key;
            result = search(root, key);
            if (result != nullptr)
                cout << "Element " << key << " found in BST.\n";
            else
                cout << "Element " << key << " not found in BST.\n";
            break;
        case 3:
            cout << "Enter element to find Floor :  \t";

            cin >> number;
            ceil = findCeil(root, number);
            if (ceil != NULL)
            {
                cout << "Ceil of " << number << " is : " << ceil->data << endl;
            }
            else{
                cout << "Ceil Not Found." << endl;
            }
            break;
        default:
            cout << "Enter Correct Option." << endl;
            break;
        }
    } while (1);
    return 0;
}
