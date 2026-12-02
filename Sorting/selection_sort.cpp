#include<iostream>
#define MAX 3
using namespace std;

class Ssort {
    int arr[MAX];
public:
    Ssort() {
        cout << "enter the elements" << endl;
        for (int i = 0; i < MAX; i++) {
            cin >> arr[i];
        }
    }
    void display();
    void search();
};

void Ssort::search() {
    for (int i = 0; i < MAX - 1; i++) {
        for (int j = i + 1; j < MAX; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void Ssort::display() {
    for (int i = 0; i < MAX; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    Ssort s1;
    s1.search();
    s1.display();
}
