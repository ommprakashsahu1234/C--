#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    cout << "Enter the Command : " << endl ;
    string cmd;
    getline(cin, cmd); 
    system(cmd.c_str());
    return 0;
}
//Omm Prakash Sahu 