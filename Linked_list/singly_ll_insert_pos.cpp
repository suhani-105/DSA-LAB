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
    void insertatPos();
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

void LL::insertatPos() {
    int p, i = 1;
    cout << "Enter position: ";
    cin >> p;
    if (p < 1) {
        cout << "Invalid position";
        return;
    }
    Node *nn = new Node;
    cout << "Enter data to insert: ";
    cin >> nn->data;
    if (p == 1) {
        nn->next = head;
        head = nn;
        return;
    }
    Node *on = head;
    while (i < p - 1 && on != NULL) {
        on = on->next;
        i++;
    }
    if (on == NULL) {
        cout << "Invalid position";
        delete nn;
        return;
    }
    nn->next = on->next;
    on->next = nn;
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
    l.insertatPos();
    l.display();
    return 0;
}
