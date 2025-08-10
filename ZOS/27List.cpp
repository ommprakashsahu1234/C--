#include <iostream>
#include <list>
using namespace std;
int main()
{
    list<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};
    cout << "Printing all the cars : " << endl;
    for (string car : cars) {
        cout << car << "\n";
    }
    cout << "Getting the list front --> " << cars.front() << endl;
    cout << "Getting the list back --> " << cars.back() << endl;
    cout << endl;

    //Changing the list elements

    cars.front()="Audi";
    cars.back()="Mercedes";
    cout << "After changing the list front, getting the list front --> " << cars.front() << endl;
    cout << "After changing the list back, getting the list back --> " << cars.back() << endl;
    cout << endl;


    
    //Pushing elements to list.
    cars.push_front("Nexon");
    cars.push_back("Maruti");
    cout << "After pushing element to list(front), getting the list front --> " << cars.front() << endl;
    cout << "After pushing element to list(back), getting the list back --> " << cars.back() << endl;
    cout << endl;



    //Deleting/Popping elements from list.
    cars.pop_front();
    cars.pop_back();
    cout << "After popping element from list, getting the list front --> " << cars.front() << endl;
    cout << "After popping element from list, getting the list back --> " << cars.back() << endl;
    cout << endl;


    //Getting the size of list
    cout << "Size of the List is now " << cars.size() << endl;
    cout << endl;

    //Checking if list is empty or not
    bool checkEmpty = cars.empty();
    if(checkEmpty){
        cout << "List is Empty" << endl;
    }
    else{
        cout << "List is not empty" << endl;
    }


    //Access elements by loop
    cout << "List Elements : " << endl;
    for(string car:cars){
        cout << car <<",";
    }
    return 0;
}