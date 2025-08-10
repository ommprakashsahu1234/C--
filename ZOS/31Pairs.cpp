#include <iostream>
#include <utility>
using namespace std;
int main()
{
    // pair <int,int>p1(10,20);
    pair <int,int>p1;
    p1 = {10,20};

    pair <int,int>p3;
    p3 = make_pair(40,90);

    pair <int,string>p2(2302094,"Omm Prakash Sahu");

    cout << p1.first << "   " << p1.second << endl;
    cout << p2.first << "   " << p2.second << endl;
    cout << p3.first << "   " << p3.second << endl;

    cout << (p1==p3) << endl;
    cout << (p1>p3) << endl; // Only Compares the First Values of Both


    
return 0;
}