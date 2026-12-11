#include <iostream>
using namespace std;

void max_heap(int arr[], int n) {
    int i = n - 1;

    while (i > 0) {
        int parent = (i - 1) / 2;

        if (arr[parent] < arr[i]) {
            swap(arr[parent], arr[i]);
            i = parent;
        }
        else {
            break;
        }
    }
}

int main() {
    int arr[100], n, value;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    max_heap(arr, n);

    cout << "Enter value to insert: ";
    cin >> value;

    arr[n] = value;
    n++;

    max_heap(arr, n);

    cout << "Max Heap: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}