#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;
};

Node *CreateNode(int data)
{
    Node *newNode = new Node();
    if (!newNode)
    {
        cout << "New Node creation Failed." << endl;
    }
    newNode->data = data;
    newNode->next = nullptr;
    return newNode;
}

void PrintNode(Node *node)
{   
    while (node)
    {
        cout << node->data << " --> ";
        node = node->next;
    }
    cout << "Null";
}

int main()
{
    Node *head = nullptr;
    Node *curr = nullptr;
    int no;
    char selection1, selection2;
    cout << "Enter the first data : " << endl;
    cin >> no;
    head = CreateNode(no);
    curr = head;

    do
    {
        cout << "Like to add more datas ? ('Y' or 'N')" << endl;
        cin >> selection1;
        if (selection1 == 'N' || selection1 == 'n')
        {
            break;
        }
        else
        {
            cout << "Enter Next Number : " << endl;
            cin >> no;
            Node *newNode;
            newNode = CreateNode(no);
            curr->next = newNode;
            curr = newNode;
        }
    } while (true);



    cout << "Would you like to Print the Linked List Created ? ('Y' or 'N') :" << endl;
    cin >> selection2;
    if(selection2=='y' || selection2=='Y'){
        PrintNode(head);
    }
    else{
        cout << "EXITED..." << endl;
        exit(0);
    }

}