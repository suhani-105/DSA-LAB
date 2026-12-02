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
    void display();
    void middle();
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

void LL::display() {
    Node *on = head;
    cout << "Linked list: ";
    while (on != NULL) {
        cout << on->data << " ";
        on = on->next;
    }
    cout << endl;
}

void LL::middle() {
    if (head == NULL) {
        cout << "Linked list is empty" << endl;
        return;
    }
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    cout << "Middle node: " << slow->data << endl;
}

int main() {
    LL l;
    l.create();
    l.display();
    l.middle();
    return 0;
}
