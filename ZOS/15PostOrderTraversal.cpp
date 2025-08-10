#include <iostream>
using namespace std;

struct Treenode{
    char data;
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
int main() {
    Treenode* root = new Treenode('R');
    Treenode* nodeA = new Treenode('A');
    Treenode* nodeB = new Treenode('B');
    Treenode* nodeC = new Treenode('C');
    Treenode* nodeD = new Treenode('D');
    Treenode* nodeE = new Treenode('E');
    Treenode* nodeF = new Treenode('F');
    Treenode* nodeG = new Treenode('G');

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

    return 0;
}