#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Function to create a new node
Node* CreateNode(int data) {
    Node* newNode = new Node();
    if (!newNode) {
        cout << "Node Creation Failed" << endl;
        return nullptr;
    }
    newNode->data = data;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

// Function to print the list forward
void PrintForward(Node* head) {
    cout << "\nLinked List in Forward direction:\n";
    Node* temp = head;
    while (temp) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "Null\n";
}

// Function to print the list backward from tail
void PrintBackward(Node* tail) {
    cout << "\nLinked List in Backward direction:\n";
    Node* temp = tail;
    while (temp) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "Null\n";
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;

    int data;
    cout << "Enter First Data: ";
    cin >> data;

    head = CreateNode(data);
    tail = head;

    char choice;
    do {
        cout << "Do you want to add more nodes? (Y/N): ";
        cin >> choice;

        if (choice == 'Y' || choice == 'y') {
            cout << "Enter next data: ";
            cin >> data;

            Node* newNode = CreateNode(data);
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;

            PrintForward(head);  // Optional: live feedback
        } else {
            break;
        }
    } while (true);

    PrintForward(head);
    PrintBackward(tail);

    return 0;
}
    