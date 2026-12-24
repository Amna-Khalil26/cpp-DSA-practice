
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {

    Node* head = NULL;
    Node* temp;
    Node* newNode;

    int n, choice, pos;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {

        newNode = new Node;

        cout << "Enter data: ";
        cin >> newNode->data;

        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        }
        else {
            temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    do {

        cout << "\n\n1. Insertion at Beginning";
        cout << "\n2. Insertion at End";
        cout << "\n3. Insertion at Specific Position";
        cout << "\n4. Display Linked List";
        cout << "\n5. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:

                newNode = new Node;

                cout << "Enter data: ";
                cin >> newNode->data;

                newNode->next = head;
                head = newNode;

                break;

            case 2:

                newNode = new Node;

                cout << "Enter data: ";
                cin >> newNode->data;

                newNode->next = NULL;

                if (head == NULL) {
                    head = newNode;
                }
                else {
                    temp = head;

                    while (temp->next != NULL) {
                        temp = temp->next;
                    }

                    temp->next = newNode;
                }

                break;

            case 3:

                cout << "Enter position: ";
                cin >> pos;

                if (pos < 1) {
                    cout << "Invalid position";
                    break;
                }

                newNode = new Node;

                cout << "Enter data: ";
                cin >> newNode->data;

                if (pos == 1) {
                    newNode->next = head;
                    head = newNode;
                }
                else {
                    temp = head;

                    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
                        temp = temp->next;
                    }

                    if (temp == NULL) {
                        cout << "Invalid position";
                        delete newNode;
                    }
                    else {
                        newNode->next = temp->next;
                        temp->next = newNode;
                    }
                }

                break;

            case 4:

                temp = head;

                cout << "Linked List: ";

                while (temp != NULL) {
                    cout << temp->data << " -> ";
                    temp = temp->next;
                }

                cout << "NULL";

                break;

            case 5:

                cout << "Exiting program";

                break;

            default:

                cout << "Invalid choice";
        }

    } while (choice != 5);

    temp = head;

    while (temp != NULL) {
        Node* del = temp;
        temp = temp->next;
        delete del;
    }

    return 0;
}
