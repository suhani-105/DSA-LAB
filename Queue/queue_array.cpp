#include<iostream>
using namespace std;
#define MAX 5

class Queue {
    int arr[MAX];
    int front, rear;
public:
    Queue() {
        front = -1;
        rear = -1;
    }
    void insert();
    void deletee();
    void display();
};

void Queue::insert() {
    char c;
    do {
        if (rear == MAX - 1) {
            cout << "Queue overflow" << endl;
            return;
        }
        int x;
        cout << "Enter data: ";
        cin >> x;
        if (front == -1) {
            front = 0;
        }
        rear++;
        arr[rear] = x;
        cout << "if u want to insert more press y else no" << endl;
        cin >> c;
    } while (c == 'y');
}

void Queue::deletee() {
    if (front == -1 || front > rear) {
        cout << "Queue underflow" << endl;
        return;
    }
    cout << "Deleted element: " << arr[front] << endl;
    front++;
    if (front > rear) {
        front = rear = -1;
    }
}

void Queue::display() {
    if (front == -1) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << arr[i] << " ";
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
