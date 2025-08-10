#include <iostream>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q; // Read the number of arrays and the number of queries

    int arrays[n][100]; // Assuming maximum size of each array is 100

    // Read the arrays
    for(int i = 0; i < n; ++i) {
        int k;
        cin >> k; // Read the size of the current array
        for(int j = 0; j < k; ++j) {
            cin >> arrays[i][j]; // Read the elements of the array
        }
    }

    // Process the queries
    for(int i = 0; i < q; ++i) {
        int arrayIndex, elementIndex;
        cin >> arrayIndex >> elementIndex; // Read the array index and element index
        cout << arrays[arrayIndex][elementIndex] << endl; // Print the element at the specified indices
    }

    return 0;
}
