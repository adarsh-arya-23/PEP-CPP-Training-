#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

struct LinkedList {
    Node* head = NULL;

    void insertIntList(int x) {
        Node* newNode = new Node();
        newNode->data = x;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void pop() {
        if (head == NULL) {
            cout << "Error";
            return;
        }

        if (head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    void viewTopElement() {
        if (head == NULL) {
            cout << "Error";
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        cout << temp->data;
    }

    void viewList() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main() {
    LinkedList ll;
    ll.insertIntList(100);
    ll.insertIntList(200);
    ll.insertIntList(300);
    ll.insertIntList(400);
    ll.viewList();
    cout << endl;
    ll.pop();
    ll.viewTopElement();
    cout << endl;
    ll.viewList();
}
