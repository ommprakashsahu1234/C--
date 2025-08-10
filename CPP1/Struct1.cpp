#include <iostream>
using namespace std;
typedef struct data
{
    string name;
    int roll;
    char sec;
} inform;
typedef union type
{
    int sl;
    int amt;
    int go;
} no2;
enum Meal
{
    Breakfast,
    Lunch,
    Dinner
};
int main()
{
    inform s1; // can also use data s1; or struct data s1;
    s1.name = "Omm";
    s1.roll = 45;
    s1.sec = 'C';
    cout << s1.sec << endl;
    no2 s12; // can also use type s12; or union type s12;
    s12.sl = 12;
    cout << s12.sl << endl;
    cout << Breakfast << endl;
    // or
    Meal m = Breakfast;
    cout << m;
    return 0;
}
