#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

class Queue {
    Node *front, *rear;
public:
    Queue() {
        front = NULL;
        rear = NULL;
    }
    void insert();
    void deletee();
    void display();
};

void Queue::insert() {
    Node *nn = new Node;
    cout << "Enter data: ";
    cin >> nn->data;
    nn->next = NULL;
    if (front == NULL) {
        front = rear = nn;
    } else {
        rear->next = nn;
        rear = nn;
    }
    cout << "Element inserted" << endl;
}

void Queue::deletee() {
    if (front == NULL) {
        cout << "Queue underflow" << endl;
        return;
    }
    Node *temp = front;
    cout << "Deleted element: " << front->data << endl;
    front = front->next;
    if (front == NULL) {
        rear = NULL;
    }
    delete temp;
}

void Queue::display() {
    if (front == NULL) {
        cout << "Queue is empty" << endl;
        return;
    }
    Node *on = front;
    cout << "Queue elements: ";
    while (on != NULL) {
        cout << on->data << " ";
        on = on->next;
    }
    cout << endl;
}

int main() {
    Queue q;
    q.insert();
    q.deletee();
    q.display();
    return 0;
}
