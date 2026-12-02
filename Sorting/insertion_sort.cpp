#include<iostream>
using namespace std;
#define MAX 5

int arr[MAX];

void get() {
    cout << "Enter the elements of array" << endl;
    for (int i = 0; i < MAX; i++) {
        cin >> arr[i];
    }
}

void insertionSort() {
    int key, j;
    for (int i = 1; i < MAX; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void display() {
    cout << "Sorted array: ";
    for (int i = 0; i < MAX; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    get();
    insertionSort();
    display();
    return 0;
}
