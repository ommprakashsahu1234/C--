#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // Read the number of integers

    int arr[n]; // Create an array to store the integers

    // Read the integers into the array
    for(int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Print the integers in reverse order
    for(int i = n - 1; i >= 0; --i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
