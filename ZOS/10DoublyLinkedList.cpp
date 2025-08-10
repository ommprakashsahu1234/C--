#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

Node *CreateNode(int data)
{
    Node *newNode = new Node();
    if (!newNode)
    {
        cout << "Node Creation Failed. " << endl;
    }
    newNode->data = data;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

void PrintForward(Node *head)
{
    cout << "Printing Linked List in Forward Mode : " << endl;
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " <--> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void PrintBackward(Node *tail)
{
    cout << "Printing Linked List in Backward Mode : " << endl;
    Node *temp = tail;
    while (temp)
    {
        cout << temp->data << " <--> ";
        temp = temp->prev;
    }
    cout << "NULL" << endl;
}

int main()
{
    Node *head = nullptr;
    Node *tail = nullptr;
    int data;
    cout << "Enter First Element :\t";
    cin >> data;
    head = CreateNode(data);
    tail = head;
    char choice;

    do
    {
        cout << "Like to Enter Another Data ?(Y/N) \t";
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
        {
            cout << "Enter Data :\t";
            cin >> data;
            Node *newNode;
            newNode = CreateNode(data);
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        else
        {
            break;
        }
    } while (1);
    char sel;
    cout << "Forward Print (F), Backward Print(B)" << endl;
    cin >> sel;
    switch (sel)
    {
    case 'F':
    case 'f':
        PrintForward(head);
        break;

    case 'B':
    case 'b':
        PrintBackward(tail);
        break;

    default:
        cout << "Wrong Choice." << endl;
    }

    return 0;
}