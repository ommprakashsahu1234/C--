#include <iostream>
#include <queue> // Queue library
using namespace std;

int main() {
    queue<int> q;
    cout << "Enter element to insert to Queue : " << endl;
    int no1;
    cin >> no1;
    q.push(no1);
    char opt1;
    do{
        cout << "Like to enter more elements ?(Y/N) " << endl;
        cin >> opt1;
        if(opt1=='Y' || opt1=='y')
        {
            cout << "Enter Element to enque : " << endl;
            int elem;
            cin >> elem;
            q.push(elem);
        }
        else{
            break;
        }
    }while(opt1=='Y' || opt1 == 'y');

    cout << "Front element: " << q.front() << endl;
    cout << "Rear element: " << q.back() << endl;

    q.pop();
    cout << "After dequeue, front element: " << q.front() << endl;
    cout << "Would you like to print all elements of the Queue? (Y/N): ";
    char opt2;
    cin >> opt2;

    if (opt2 == 'Y' || opt2 == 'y') {
        if (q.empty()) {
            cout << "Queue is empty\n";
        } else {
            cout << "Queue elements: ";
            queue<int> temp = q;  
            while (!temp.empty()) {
                cout << temp.front() << " "; 
                temp.pop(); 
            }
            cout << endl;
        }
    }
    cout << "Queue size: " << q.size() << endl;

    return 0;
}
