#include<iostream>
using namespace std;
#define MAX 5

class Stack {
    int arr[MAX];
    int top;
public:
    Stack() {
        top = -1;
    }
    void push();
    void pop();
    void display();
};

void Stack::push() {
    char c;
    do {
        if (top == MAX - 1) {
            cout << "Stack overflow" << endl;
            return;
        }
        int x;
        cout << "Enter data: ";
        cin >> x;
        top++;
        arr[top] = x;
        cout << "if u want to add more press y else n" << endl;
        cin >> c;
    } while (c == 'y');
}

void Stack::pop() {
    if (top == -1) {
        cout << "Stack underflow" << endl;
        return;
    }
    cout << "Deleted element: " << arr[top] << endl;
    top--;
}

void Stack::display() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Stack elements: ";
    for (int i = top; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    Stack s;
    s.push();
    s.pop();
    s.display();
    return 0;
}
