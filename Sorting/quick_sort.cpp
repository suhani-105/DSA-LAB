#include<iostream>
using namespace std;
#define MAX 5

int arr[MAX];

void get() {
    cout << "enter the elements of array" << endl;
    for (int i = 0; i < MAX; i++) {
        cin >> arr[i];
    }
}

int partition(int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

void quickSort(int low, int high) {
    if (low < high) {
        int p = partition(low, high);
        quickSort(low, p - 1);
        quickSort(p + 1, high);
    }
}

void display() {
    for (int i = 0; i < MAX; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    get();
    int a = partition(0, 4);
    quickSort(0, 4);
    display();
}
