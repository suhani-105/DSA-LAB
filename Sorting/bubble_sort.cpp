#include<iostream>
#define MAX 10
using namespace std;

class Array {
    int a[MAX], size;
public:
    Array() {
        cout << "Enter the size of array" << endl;
        cin >> size;
        cout << "Enter the elements of array" << endl;
        for (int i = 0; i < size; i++) {
            cin >> a[i];
        }
    }
    void bubblesort();
    void display();
};

void Array::bubblesort() {
    int temp;
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void Array::display() {
    cout << "Array after sorting:" << endl;
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    Array a1;
    a1.bubblesort();
    a1.display();
    return 0;
}
