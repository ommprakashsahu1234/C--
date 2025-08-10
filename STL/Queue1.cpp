#include <iostream>
#include <queue>
using namespace std;
int main()
{
    queue<string> cars; // Cannot add elements directly.
    cars.push("Volvo");
    cars.push("BMW");
    cars.push("Ford");
    cars.push("Mazda");

    // Access the front element (first)
    cout << cars.front() << endl;

    // Access the back element (last)
    cout << cars.back() << endl; 

    //Changing element..
    cars.front()="Mercedes";
    cout << "Front element is changed to: " << cars.front() << endl;
    cout << endl;

    //Removing the first element of the queue
    cout << "Before removing , the front element is " << cars.front() << endl;
    cars.pop();
    cout << "After removing , the front element is " << cars.front() << endl;

    //Check if queue is empty or not.
    bool isempty = cars.empty();
    if(isempty){
        cout << "Queue is empty." << endl;
    }
    else{
        cout << "Queue is not empty." << endl;
    }




    return 0;
}