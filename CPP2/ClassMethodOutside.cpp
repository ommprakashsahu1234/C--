#include <iostream>
using namespace std;

class Creature
{
public:
    string type;
    int cId;
    int legs;
    bool canWalk;
    void getChars();
};

void Creature::getChars(){
    cout << "I am Outside the Class " << endl;
}



int main()
{
    Creature Human;
    Human.type="Human";
    Human.getChars();
    return 0;
}