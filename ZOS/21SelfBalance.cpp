#include <iostream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;
    int height;

    TreeNode(int val) {
        data = val;
        left = right = nullptr;
        height = 1;
    }
};

int getHeight(TreeNode *node) {
    return node ? node->height : 0;
}

int getBalance(TreeNode *node) {
    return node ? getHeight(node->left) - getHeight(node->right) : 0;
}

TreeNode *rightRotate(TreeNode *y) {
    TreeNode *x = y->left;
    TreeNode *T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = 1 + max(getHeight(y->left), getHeight(y->right));
    x->height = 1 + max(getHeight(x->left), getHeight(x->right));

    return x;
}

TreeNode *leftRotate(TreeNode *x) {
    TreeNode *y = x->right;
    TreeNode *T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = 1 + max(getHeight(x->left), getHeight(x->right));
    y->height = 1 + max(getHeight(y->left), getHeight(y->right));

    return y;
}

TreeNode *insertAVL(TreeNode *node, int val) {
    if (!node) return new TreeNode(val);

    if (val < node->data)
        node->left = insertAVL(node->left, val);
    else if (val > node->data)
        node->right = insertAVL(node->right, val);
    else
        return node;

    node->height = 1 + max(getHeight(node->left), getHeight(node->right));

    int balance = getBalance(node);

    if (balance > 1 && val < node->left->data)
        return rightRotate(node);

    if (balance < -1 && val > node->right->data)
        return leftRotate(node);

    if (balance > 1 && val > node->left->data) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    if (balance < -1 && val < node->right->data) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void inorder(TreeNode *root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    TreeNode *root = nullptr;

    int values[] = {50, 30, 70, 20, 40, 60, 80};
    for (int val : values)
        root = insertAVL(root, val);

    int choice;
    do {
        cout << "\nEnter Choice:\n1. Inorder Traversal\n2. Insert Node\n0. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "In-order Traversal (Sorted): ";
                inorder(root);
                cout << "NULL" << endl;
                break;

            case 2: {
                int key;
                cout << "Enter number to insert: ";
                cin >> key;
                root = insertAVL(root, key);
                break;
            }

            case 0:
                cout << "Exiting..." << endl;
                return 0;

            default:
                cout << "Enter valid option!" << endl;
                break;
        }
    } while (true);

    return 0;
}
