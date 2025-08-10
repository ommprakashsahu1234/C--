#include <iostream>
#include <stack>
using namespace std;
int main()
{
    stack<string> cars; // Cannot add elements directly like lists or vector
    cars.push("Volvo");
    cars.push("BMW");
    cars.push("Ford");
    cars.push("Mazda");
    cout << cars.top() << endl;  //Get the top element 
    cout << endl;

    //Pop the top element
    cars.pop();
    cout << "After popping one element top is : " << cars.top() << endl;
    cars.pop();
    cout << "After popping one element top is : " << cars.top() << endl;
    cout << endl;

    //Getting the size
    cout << "Size of the stack : " << cars.size() << endl;
    cout << endl;

    //Popping one more element
    cars.pop();
    cars.pop();
    cout << "Two elements popped" << endl;

    cout << "Chaning element.." << endl;
    cars.top() ="Maruti";

    //Checking if empty or not
    bool isempty = cars.empty();
    if(isempty){
        cout << "Stack is empty." << endl;
    }
    else{
        cout << "Stack is not empty." << endl;
    }


    return 0;
}