#include <iostream>
using namespace std;
#include <algorithm>

int main() {
    char chars[] = {'a', 'b', 'c', 'd', 'e'};
    char f = 'c';

    auto it = find(begin(chars), end(chars), f);

    if (it != end(chars)) {
        cout << "Character found!" << endl;
    } else {
        cout << "Character not found!" << endl;
    }

    return 0;
}
