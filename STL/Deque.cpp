#include <iostream>
#include <deque>
using namespace std;
int main()
{
    // Create a deque called cars that will store strings
    deque<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    // Print deque elements
    for (string car : cars)
    {
        cout << car << "\n";
    }

    // Get the first element
    cout << cars[0] << endl;

    // Get the second element
    cout << cars[1] << endl;

    // Get the first element
    cout << cars.front() << endl;

    // Get the last element
    cout << cars.back() << endl;

    // Get the second element
    cout << cars.at(0) << endl;

    // Get the third element
    cout << cars.at(2) << endl;

    // Change the value of the first element
    cars[0] = "Opel";

    // Add an element at the beginning
    cars.push_front("Tesla");

    // Add an element at the end
    cars.push_back("VW");

    // Remove the first element
    cars.pop_front();

    // Remove the last element
    cars.pop_back();

    // Size of the queue
    cout << cars.size() << endl;

    bool isempty = cars.empty();
    if (isempty)
    {
        cout << "Queue is empty." << endl;
    }
    else
    {
        cout << "Queue is not empty." << endl;
    }

    // Loop through deque
    for (int i = 0; i < cars.size(); i++)
    {
        cout << cars[i] << "\n";
    }
    // OR
    for (string car : cars)
    {
        cout << car << "\n";
    }
    return 0;
}