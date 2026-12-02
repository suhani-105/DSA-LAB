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
    void insertion();
    void display();
};

void Array::insertion() {
    int p, d;
    if (size >= MAX) {
        cout << "Array is full" << endl;
        return;
    }
    cout << "Enter the position at which you want to insert" << endl;
    cin >> p;
    cout << "Enter the data which you want to insert" << endl;
    cin >> d;
    for (int i = size - 1; i >= p - 1; i--) {
        a[i + 1] = a[i];
    }
    a[p - 1] = d;
    size++;
}

void Array::display() {
    cout << "Array after insertion:-" << endl;
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    Array a1;
    a1.insertion();
    a1.display();
    return 0;
}
