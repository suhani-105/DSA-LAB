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
    void maxandmin();
};

void Array::maxandmin() {
    int max, min;
    max = a[0];
    min = a[0];
    for (int i = 1; i < size; i++) {
        if (a[i] < min) {
            min = a[i];
        }
        if (a[i] > max) {
            max = a[i];
        }
    }
    cout << "Smallest element = " << min << endl;
    cout << "Largest element = " << max << endl;
}

int main() {
    Array a1;
    a1.maxandmin();
    return 0;
}
