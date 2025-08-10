#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

void PrintNode(Node *node){
    while(node){
        cout << node->data << " --> ";
        node = node->next;
    }
    cout << "Null" << endl;
}

Node *CreateNode(int data){
    Node *newNode = new Node();
    if(!newNode){
        cout << "Node Creation Failed" << endl;
    }
    newNode->data=data;
    newNode->next=nullptr;
    return newNode;
}




int main()
{
    Node *head = nullptr;
    Node *curr = nullptr;
    int firstNode;
    cout << "Enter First Data : \t" ;
    cin >> firstNode;
    head = CreateNode(firstNode);   
    curr = head;
    do{
        cout << "Like to add more ? (Y/N) \t";
        char sel;
        cin >> sel; 
        if(sel=='Y' || sel =='y'){
            int no;
            cout << "Enter data : \t";
            cin >> no;
            Node *newNode;
            newNode = CreateNode(no);
            curr->next=newNode;
            curr = newNode;
        }
        else{
            break;
        }
    }while(1);
    PrintNode(head);
    return 0;
}