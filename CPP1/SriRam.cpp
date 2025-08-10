// Code By Omm Prakash Sahu
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    string name, email, sub_conf, sriram, conf;
    int age;
    cout << "Enter Your Name Here : " << endl;
    cin >> name;
    cout << "Hello " << name << " ! \nHow are you ?" << endl;
    cin >> age;
    cout << "Enter Your EMAIL-ID : " << endl;
    cin >> email;
    cout << "Would You Like to Subscribe to get notifications ? Type - (Yes/No) " << endl;
    cin >> sub_conf;
    if (sub_conf == "Yes")
    {
        cout << "THANKYOU FOR SUBSCRIBING ! \nYOU WILL RECIEVE NOTIFICATIONS FROM NOW." << endl;
    }
    else
    {
        cout << "YOU WILL NOT RECIEVE ANY NOTIFICATIONS. " << endl;
    }
    cout << "Give me a promise that you will repeat after me what I will say.\nType - (Yes/No) " << endl;
    cin >> sriram;
    cout << "JAY SRI RAM      JAY SRI RAM      JAY SRI RAM" << endl;
    cout << "\n\n"
         << endl;
    cout << "Would You Like to exit ? Type - (Yes/No)" << endl;
    cin >> conf;
    if (conf == "Yes")
    {
        exit(0);
    }
    else
    {
        cout << "Thanks For your interest. But I will be back to you soon." << endl;
    }
    return 0;
}