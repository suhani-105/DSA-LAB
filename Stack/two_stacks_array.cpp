#include<iostream>
using namespace std;
#define MAX 7

class TwoStack {
    int arr[MAX];
    int top1, top2;
public:
    TwoStack() {
        top1 = -1;
        top2 = MAX;
    }
    void push1();
    void push2();
    void pop1();
    void pop2();
    void display();
};

void TwoStack::push1() {
    if (top1 + 1 == top2) {
        cout << "Stack Overflow" << endl;
        return;
    }
    int x;
    cout << "Enter data for Stack 1: ";
    cin >> x;
    arr[++top1] = x;
}

void TwoStack::push2() {
    if (top1 + 1 == top2) {
        cout << "Stack Overflow" << endl;
        return;
    }
    int x;
    cout << "Enter data for Stack 2: ";
    cin >> x;
    arr[--top2] = x;
}

void TwoStack::pop1() {
    if (top1 == -1) {
        cout << "Stack 1 Underflow" << endl;
        return;
    }
    cout << "Deleted element: " << arr[top1--] << endl;
}

void TwoStack::pop2() {
    if (top2 == MAX) {
        cout << "Stack 2 Underflow" << endl;
        return;
    }
    cout << "Deleted element: " << arr[top2++] << endl;
}

void TwoStack::display() {
    cout << "Stack 1: ";
    if (top1 == -1) {
        cout << "Empty";
    } else {
        for (int i = top1; i >= 0; i--) {
            cout << arr[i] << " ";
        }
    }
    cout << "\nStack 2: ";
    if (top2 == MAX) {
        cout << "Empty";
    } else {
        for (int i = top2; i < MAX; i++) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    TwoStack s;
    s.push1();
    s.push1();
    s.push2();
    s.push2();
    s.pop1();
    s.pop2();
    s.display();
    return 0;
}
