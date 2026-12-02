#include<iostream>
using namespace std;
#define MAX 6

int arr[MAX];

void get() {
    cout << "enter the elements of array" << endl;
    for (int i = 0; i < MAX; i++) {
        cin >> arr[i];
    }
}

void merge(int low, int mid, int high) {
    int i = low;
    int j = mid + 1;
    int k = low;
    int b[MAX];
    while (i <= mid && j <= high) {
        if (arr[i] <= arr[j]) {
            b[k] = arr[i];
            i++;
        } else {
            b[k] = arr[j];
            j++;
        }
        k++;
    }
    while (i <= mid) {
        b[k] = arr[i];
        i++;
        k++;
    }
    while (j <= high) {
        b[k] = arr[j];
        j++;
        k++;
    }
    for (int i = low; i <= high; i++) {
        arr[i] = b[i];
    }
}

void mergesort(int low, int high) {
    int mid = (low + high) / 2;
    if (low < high) {
        mergesort(low, mid);
        mergesort(mid + 1, high);
        merge(low, mid, high);
    }
}

void display() {
    for (int i = 0; i < MAX; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    get();
    merge(0, 3, 5);
    mergesort(0, 5);
    display();
}
