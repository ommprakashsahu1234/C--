#include <iostream>
using namespace std;
typedef struct College
{
    string name;
    string id;
    float salary;
} co;
int main()
{
    enum Inst
    {
        hsc,
        cutm,
        rec,
        gita
    };
    Inst var = cutm;
    cout << var;
    co em1;
    em1.name = "\nOmm Prakash";
    cout << em1.name;
    return 0;
}
