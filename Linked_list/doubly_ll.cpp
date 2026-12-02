#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *prev;
    Node *next;
};

class DLL {
    Node *head;
public:
    DLL() {
        head = NULL;
    }
    void create();
    void display();
};

void DLL::create() {
    Node *on = NULL;
    char ch;
    do {
        Node *nn = new Node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->prev = NULL;
        nn->next = NULL;
        if (head == NULL) {
            head = nn;
        } else {
            on->next = nn;
            nn->prev = on;
        }
        on = nn;
        cout << "Do you want to continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
}

void DLL::display() {
    Node *on = head;
    cout << "Doubly linked list: ";
    while (on != NULL) {
        cout << on->data << " ";
        on = on->next;
    }
}

int main() {
    DLL l;
    l.create();
    l.display();
    return 0;
}
