#include <iostream>
#include <map>
using namespace std;
int main()
{

    // A map cannot have two elements with same equal keys

    map<string, int> people = {{"Omm", 19}, {"Sankar", 20}, {"Nitish", 21}};
    // Get the value associated with the key "Omm"
    cout << "Omm is: " << people["Omm"] << "\n";
    cout << "Nitish is: " << people.at("Nitish") << "\n";
    cout << endl;

    // Changing
    cout << "Changing Omm's Value to 23 and Sankar Value to 25" << endl;
    people["Omm"] = 23;
    people.at("Sankar") = 25;
    cout << "Omm is Now : " << people["Omm"] << endl;
    cout << "Sankar is Now : " << people["Sankar"] << endl;

    // Adding more elements
    cout << "Enter Key to Add one more : " << endl;
    string key1;
    cin >> key1;
    cout << "Enter Integer Value for the Key : " << endl;
    int val1;
    cin >> val1;
    people[key1] = val1;
    cout << endl;



    // Can also user insert()
    people.insert({"Debasish", 30});



    // Finding the size of the map
    cout << "Size of the Map is : " << people.size();



    // Check Map is empty or not returns 1(empty) or 0(not empty)
    cout << people.empty();



    // Check if key exists or not
    cout << people.count("Omm");



    // Loop through a Map
    for (auto person : people)
    {
        cout << person.first << " is: " << person.second << "\n";
    }


    //For traversal in reverse order can use greater<string>> like this 
    // map<string, int, greater<string>> people = { {"John", 32}, {"Adele", 45}, {"Bo", 29} };



    // Remove an element from its key
    //  Remove an element by key
    people.erase("Omm");

    // To remove all elements use .clear()
    people.clear();

    return 0;
}