#include <iostream>
using namespace std;

void max_heap(int arr[], int n, int i) {
    n++;

    while (i > 0) {
        int parent = (i - 1) / 2;
        if (arr[parent] < arr[i]) {
            swap(arr[parent], arr[i]);
            i = parent;
        } else {
            break;
        }
    }
}

void min_heap(int arr[], int n, int i) {
    n++;

    while (i > 0) {
        int parent = (i - 1) / 2;
        if (arr[parent] > arr[i]) {
            swap(arr[parent], arr[i]);
            i = parent;
        } else {
            break;
        }
    }
}


int main() {
    
    int arr[100], n, i;
    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";
    for (i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (i = 0; i < n; i++) {
        max_heap(arr, n, i);
    }


    return 0;
}