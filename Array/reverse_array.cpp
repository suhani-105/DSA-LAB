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
    void reverse();
    void display();
};

void Array::reverse() {
    int temp;
    for (int i = 0; i < size / 2; i++) {
        temp = a[i];
        a[i] = a[size - 1 - i];
        a[size - 1 - i] = temp;
    }
}

void Array::display() {
    cout << "Array after reversing:" << endl;
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    Array a1;
    a1.reverse();
    a1.display();
    return 0;
}
