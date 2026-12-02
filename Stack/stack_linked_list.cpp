#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

class Stack {
    Node *top;
public:
    Stack() {
        top = NULL;
    }
    void push();
    void pop();
    void display();
};

void Stack::push() {
    Node *nn = new Node;
    cout << "Enter data: ";
    cin >> nn->data;
    nn->next = top;
    top = nn;
}

void Stack::pop() {
    if (top == NULL) {
        cout << "Stack underflow" << endl;
        return;
    }
    Node *temp = top;
    cout << "Deleted element: " << top->data << endl;
    top = top->next;
    delete temp;
}

void Stack::display() {
    if (top == NULL) {
        cout << "Stack is empty" << endl;
        return;
    }
    Node *on = top;
    cout << "Stack elements: ";
    while (on != NULL) {
        cout << on->data << " ";
        on = on->next;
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
