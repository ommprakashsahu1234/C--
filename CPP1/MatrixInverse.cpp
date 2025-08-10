#include <iostream>
using namespace std;

int main()
{
  float a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, i11, i12, i13, i21, i22, i23, i31, i32, i33;
  cout << "enter the value of matrix" << endl;
  cin >> a1;
  cin >> a2;
  cin >> a3;
  cin >> a4;
  cin >> a5;
  cin >> a6;
  cin >> a7;
  cin >> a8;
  cin >> a9;
  cout << "entered Matrix is" << endl
       << a1 << " " << a2 << " " << a3 << endl;
  cout << a4 << " " << a5 << " " << a6 << endl;
  cout << a7 << " " << a8 << " " << a9 << endl;
  a10 = a1 * ((a5 * a9) - (a6 * a8)) - a2 * ((a4 * a9) - (a6 * a7)) + a3 * ((a4 * a8) - (a5 * a7));
  cout << "Determinant value of the matrix is = " << a10 << endl;
  if (a10 == 0)
  {
    cout << "Matrix is singular" << endl;
    cout << "Hence no inverse exists" << endl;
  }
  else
  {
    cout << "Hence Matrix is not Singular , we can find it's inverse." << endl;
    float c11, c12, c13, c21, c22, c23, c31, c32, c33;
    c11 = (a5 * a9) - (a8 * a6);
    c12 = (-1) * ((a4 * a9) - (a7 * a6));
    c13 = (a4 * a8) - (a7 * a5);
    c21 = (-1) * ((a2 * a9) - (a8 * a3));
    c22 = (a1 * a9) - (a7 * a3);
    c23 = (-1) * ((a1 * a8) - (a7 * a2));
    c31 = (a2 * a6) - (a5 * a3);
    c32 = (-1) * ((a1 * a6) - (a4 * a3));
    c33 = (a1 * a5) - (a4 * a2);
    cout << "Co-factor of matrix is=" << endl;
    cout << c11 << " " << c12 << " " << c13 << " " << endl;
    cout << c21 << " " << c22 << " " << c23 << " " << endl;
    cout << c31 << " " << c32 << " " << c33 << " " << endl;
    cout << "Adj of matrix is =" << endl;
    cout << c11 << " " << c21 << " " << c31 << " " << endl;
    cout << c12 << " " << c22 << " " << c32 << " " << endl;
    cout << c13 << " " << c23 << " " << c33 << " " << endl;
    i11 = c11 / a10;
    i12 = c12 / a10;
    i13 = c13 / a10;
    i21 = c21 / a10;
    i22 = c22 / a10;
    i23 = c23 / a10;
    i31 = c31 / a10;
    i32 = c32 / a10;
    i33 = c33 / a10;
    cout << "Inverse of the matrix is " << endl;
    cout << i11 << " " << i21 << " " << i31 << " " << endl;
    cout << i12 << " " << i22 << " " << i32 << " " << endl;
    cout << i13 << " " << i23 << " " << i33 << " " << endl;
  }
  return 0;
}