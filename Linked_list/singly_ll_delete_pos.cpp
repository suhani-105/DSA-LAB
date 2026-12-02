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
    void deletePos();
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

void LL::deletePos() {
    int p, i = 1;
    cout << "Enter position to delete: ";
    cin >> p;
    if (head == NULL || p < 1) {
        cout << "Invalid position";
        return;
    }
    if (p == 1) {
        Node *temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node *on = head;
    while (i < p - 1 && on != NULL) {
        on = on->next;
        i++;
    }
    if (on == NULL || on->next == NULL) {
        cout << "Invalid position";
        return;
    }
    Node *temp = on->next;
    on->next = temp->next;
    delete temp;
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
    l.deletePos();
    l.display();
    return 0;
}
