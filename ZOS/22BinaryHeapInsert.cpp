#include <iostream>
#define CAPACITY 100
using namespace std;

class MinHeap {
    int arr[CAPACITY]; 
    int size;

public:
    MinHeap() {
        size = 0;
    }

    void insert(int val) {
        if (size == CAPACITY) {
            cout << "Heap is full\n";
            return;
        }

        arr[size] = val;
        int i = size;
        size++;

        while (i != 0 && arr[(i - 1) / 2] > arr[i]) {
            swap(arr[i], arr[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }

    void printHeap() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MinHeap heap;

    heap.insert(10);
    heap.insert(4);
    heap.insert(15);
    heap.insert(1);
    heap.insert(20);

    cout << "MinHeap Elements: ";
    heap.printHeap();

    return 0;
}
