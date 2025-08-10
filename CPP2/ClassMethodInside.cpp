#include <iostream>
using namespace std;

class Animal
{
public:
    string sound;
    int aId;
    int getId(int id)
    {
        cout << "Animal id is : " << id;
    }
};

int main()
{
    Animal Dog;
    Dog.getId(2);
    Dog.sound = "Bark";
    return 0;
}