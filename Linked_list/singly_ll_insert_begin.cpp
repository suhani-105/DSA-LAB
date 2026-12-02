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
    void insertatBegin();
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

void LL::insertatBegin() {
    Node *nn = new Node;
    cout << "Enter data to insert: ";
    cin >> nn->data;
    nn->next = head;
    head = nn;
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
    l.insertatBegin();
    l.display();
    return 0;
}
