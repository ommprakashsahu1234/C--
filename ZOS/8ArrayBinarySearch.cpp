#include <iostream>
using namespace std;
int main() {
    int Array[10] = {4,5,6,10,12,15,48,78,96,98};
    int search;
    cout << "Enter the element to Search : ";
    cin >> search;

    int left = 0;
    int right = (sizeof(Array) / sizeof(Array[0])) - 1;
    int mid;
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (search == Array[mid]) {
            cout << "Element Found at " << mid;
            return 0;
        } else if (search > Array[mid]) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << "Element not found";
    return 0;
}
