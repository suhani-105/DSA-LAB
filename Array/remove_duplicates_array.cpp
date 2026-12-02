#include<iostream>
using namespace std;
#define MAX 10

class Array {
    int arr[MAX], n;
public:
    void get();
    void removeDuplicate();
    void display();
};

void Array::get() {
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

void Array::removeDuplicate() {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;
                j--;
            }
        }
    }
}

void Array::display() {
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    Array a;
    a.get();
    a.removeDuplicate();
    a.display();
    return 0;
}
