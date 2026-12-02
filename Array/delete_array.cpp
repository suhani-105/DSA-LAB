#include<iostream>
#define MAX 10
using namespace std;

class Array {
    int a[MAX], size;
public:
    Array() {
        cout << "Enter the size of array" << endl;
        cin >> size;
        cout << "Enter the elements of array:-" << endl;
        for (int i = 0; i < size; i++) {
            cin >> a[i];
        }
    }
    void deletee();
    void display();
};

void Array::deletee() {
    int x;
    cout << "enter the element u want to delete" << endl;
    cin >> x;
    for (int i = 0; i < size; i++) {
        if (a[i] == x) {
            for (int j = i; j < size - 1; j++) {
                a[j] = a[j + 1];
            }
            size--;
            cout << "element deleted succcessfully" << endl;
            return;
        }
    }
    cout << "element not found" << endl;
}

void Array::display() {
    cout << "Array after deletion:-" << endl;
    for (int i = 0; i < size; i++) {
        cout << a[i] << " " << endl;
    }
    cout << "ROLL NO:-CS-2K25-09" << endl;
    cout << endl;
}

int main() {
    Array a1;
    a1.deletee();
    a1.display();
    return 0;
}
