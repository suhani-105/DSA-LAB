#include<iostream>
using namespace std;
#define MAX 5

class Merge {
    int a[MAX], b[MAX], c[2 * MAX];
    int n, m;
public:
    void get();
    void merge();
    void display();
};

void Merge::get() {
    cout << "Enter size of first array: ";
    cin >> n;
    cout << "Enter elements of first sorted array: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Enter size of second array: ";
    cin >> m;
    cout << "Enter elements of second sorted array: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
}

void Merge::merge() {
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (a[i] < b[j]) {
            c[k] = a[i];
            i++;
        }
        else {
            c[k] = b[j];
            j++;
        }
        k++;
    }
    while (i < n) {
        c[k] = a[i];
        i++;
        k++;
    }
    while (j < m) {
        c[k] = b[j];
        j++;
        k++;
    }
}

void Merge::display() {
    cout << "Merged sorted array: ";
    for (int i = 0; i < n + m; i++) {
        cout << c[i] << " ";
    }
    cout << endl;
}

int main() {
    Merge obj;
    obj.get();
    obj.merge();
    obj.display();
    return 0;
}
