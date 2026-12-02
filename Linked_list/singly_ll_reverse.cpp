#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

class LL {
    Node *head;
public:
    LL() {
        head = NULL;
    }
    void create();
    void reverse();
    void display();
};

void LL::create() {
    Node *on = NULL;
    char ch;
    do {
        Node *nn = new Node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->next = NULL;
        if (head == NULL) {
            head = nn;
        } else {
            on->next = nn;
        }
        on = nn;
        cout << "Do you want to continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
}

void LL::reverse() {
    Node *prev = NULL;
    Node *on = head;
    Node *next = NULL;
    while (on != NULL) {
        next = on->next;
        on->next = prev;
        prev = on;
        on = next;
    }
    head = prev;
}

void LL::display() {
    Node *on = head;
    cout << "Linked list: ";
    while (on != NULL) {
        cout << on->data << " ";
        on = on->next;
    }
}

int main() {
    LL l;
    l.create();
    l.reverse();
    cout << "Reversed list:- ";
    l.display();
    return 0;
}
