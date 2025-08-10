#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    cout << "For Right Angled Triangle , enter '1' \n For any Other Triangles , enter '2'" << endl;
    string entrance;
    cin >> entrance;
    if (entrance == "1")
    {
        cout << "Enter the Length of the Base of the Right Angled Triangle : " << endl;
        float base, perp, area1;
        cin >> base;
        cout << "Enter the Length of the Height of the Right Angled Triangle : " << endl;
        cin >> perp;
        area1 = 0.5 * base * perp;
        cout << "Area of the Right Angled Triangle is = " << area1 << " unit square" << endl;
    }
    if (entrance == "2")
    {
        cout << "Enter the length of first side of the Triangle : " << endl;
        float a;
        cin >> a;
        cout << "Enter the length of second side of the Triangle : " << endl;
        float b;
        cin >> b;
        cout << "Enter the length of third side of the Triangle : " << endl;
        float c;
        cin >> c;
        float s = (a + b + c) / 2;
        float area2 = sqrt(s * (s - a) * (s - b) * (s - c));
        cout << "Area of the Triangle is = " << area2 << " unit square" << endl;
    }
    return 0;
}