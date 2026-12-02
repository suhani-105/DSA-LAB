#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

class CL {
    Node *head;
public:
    CL() {
        head = NULL;
    }
    void create();
    void display();
};

void CL::create() {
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
        on->next = head;
        cout << "Do you want to continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
}

void CL::display() {
    if (head == NULL) {
        cout << "Circular linked list is empty";
        return;
    }
    Node *on = head;
    cout << "Circular linked list: ";
    do {
        cout << on->data << " ";
        on = on->next;
    } while (on != head);
}

int main() {
    CL l;
    l.create();
    l.display();
    return 0;
}
