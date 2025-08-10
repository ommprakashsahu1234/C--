#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<string> cars = {"Audi", "BMW", "Mercedes", "Ambassador", "Tata Nexon", "Tata Nano", "Fortuner"};

    cout << "Printing the Car Elements : " << endl;
    for (string car : cars)
    {
        cout << car << endl;
    }
    cout << endl;

    cout << "Element at cars[1] : " << cars[1] << endl;
    cout << "Element at cars.front() : " << cars.front() << endl;
    cout << "Element at cars.back() : " << cars.back() << endl;
    cout << "Element at cars.at(2) : " << cars.at(2) << endl;
    cout << "Current Size of Vector cars : " << cars.size() << endl;
    cout << endl;

    cout << "Previous Value at cars[3] is : " << cars[3] << endl;
    cars[3] = "Ford"; // can use .at() to change also
    cout << "Current Value at cars[3] is : " << cars[3] << endl;
    cout << endl;

    cout << "Current List : " << endl;
    for (string car : cars)
    {
        cout << car << " , ";
    }
    cout << endl;

    cars.push_back("Volvo");
    cars.push_back("Mini");
    cars.push_back("Mitsubishi");
    cars.push_back("Tesla");

    cout << "After Pushing Elemnents : " << endl;
    for (string car : cars)
    {
        cout << car << " , ";
    }
    cout << endl;
    cout << "Current Size of Vector cars : " << cars.size() << endl;
    cout << endl;

    cars.pop_back();
    cout << "After Popping one Element : " << endl;
    for (string car : cars)
    {
        cout << car << " , ";
    }
    cout << endl;
    cout << "Current Size of Vector cars : " << cars.size() << endl;
    cout << endl;

    if (cars.empty() == 1)
    {
        cout << "Vector is Empty." << endl
             << endl;
    }
    else
    {
        cout << "Vector is not Empty." << endl
             << endl;
    }

    // Loop in a vector
    cout << "Using LOOP inside a vector" << endl;
    for (int i = 0; i < cars.size(); i++)
    {
        cout << cars[i] << " , ";
    }
    cout << endl
         << endl;

    cout << cars.capacity();

        return 0;
}

/*
assign()	Fills a vector with multiple values
at()	Returns an indexed element from a vector
back()	Returns the last element of a vector
begin()	Returns an iterator pointing to the beginning of a vector
capacity()	Returns the number of elements that a vector's reserved memory is able to store
clear()	Removes all of the contents of a vector
data()	Returns a pointer to the block of memory where a vector's elements are stored
empty()	Checks whether a vector is empty or not
end()	Returns an iterator pointing to the end of a vector
erase()	Removes a number of elements from a vector
front()	Returns the first element of a vector
insert()	Inserts a number of elements into a vector
max_size()	Returns the maximum number of elements that a vector can have
pop_back()	Removes the last element of a vector
push_back()	Adds an element to the end of a vector
rbegin()	Returns a reverse iterator pointing to the last element of a vector
rend()	Returns a reverse iterator pointing to a position right before the first element of a vector
reserve()	Reserves memory for a vector
resize()	Changes the size of a vector, adding or removing elements if necessary
shrink_to_fit()	Reduces the reseved memory of a vector if necessary to exactly fit the number of elements
size()	Returns the number of elements in a vector
swap()	Swaps the contents of one vector with another
*/