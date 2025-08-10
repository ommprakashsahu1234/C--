#include <iostream>
using namespace std;

void update(int *a, int *b) {
    // Calculate the sum and absolute difference
    int sum = *a + *b;
    int diff = *a - *b;

    // Update the values at the pointer locations
    *a = sum;
    *b = (diff > 0) ? diff : -diff;
}

int main() {
    int a, b;
    cin >> a >> b;
    int *pa = &a, *pb = &b;
    update(pa, pb);
    cout << a << endl;
    cout << b << endl;
    return 0;
}
