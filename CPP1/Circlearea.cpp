#include <iostream>
using namespace std;

int main()
{
    float pie = 3.141;
    float r;
    cout << "Enter the Radius of the Circle : " << endl;
    cin >> r;
    float area = pie * r * r;
    cout << "Area of the Cirlce having Radius " << r << " unit = " << area << " unit square." << endl;
    return 0;
}
