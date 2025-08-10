#include <iostream>
using namespace std;

struct Treenode{
    int data;
    Treenode *left;
    Treenode *right;

    Treenode(char val){
        data=val;
        left = nullptr;
        right = nullptr;
    }
};


void PostOrderTraversal(Treenode *node){
    if(node == nullptr){
        return;
    }
    PostOrderTraversal(node->left);
    PostOrderTraversal(node->right);
    cout << node->data;
}

int GetMaximum(Treenode *root){
    if(root ==  nullptr){
        return INT8_MIN;
    }
    return max(root->data,max(GetMaximum(root->left),GetMaximum(root->right)));

}
int main() {
    Treenode* root = new Treenode(1);
    Treenode* nodeA = new Treenode(2);
    Treenode* nodeB = new Treenode(3);
    Treenode* nodeC = new Treenode(4);
    Treenode* nodeD = new Treenode(5);
    Treenode* nodeE = new Treenode(6);
    Treenode* nodeF = new Treenode(7);
    Treenode* nodeG = new Treenode(8);

    root->left = nodeA;
    root->right = nodeB;
    nodeA->left = nodeC;
    nodeA->right = nodeD;
    nodeB->left = nodeE;
    nodeB->right = nodeF;
    nodeF->left = nodeG;

    cout << "In-order Traversal: ";
    PostOrderTraversal(root);
    cout << "NULL" << endl;
    cout << "Maximum in Tree : " << endl;
    cout << GetMaximum(root);
    return 0;
}