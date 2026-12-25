#include <iostream>
#include <limits>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* pre;
};

// Insertion at Start
void Insertion_Start(Node*& head, int val) {
    Node* N = new Node;

    N->data = val;
    N->next = head;
    N->pre = nullptr;

    if (head != nullptr) {
        head->pre = N;
    }

    head = N;
}

// Insertion at End
void Insertion_End(Node*& head, int val) {
    Node* N = new Node;

    N->data = val;
    N->next = nullptr;
    N->pre = nullptr;

    if (head == nullptr) {
        head = N;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = N;
    N->pre = temp;
}

// Insertion at Specific Position
void Insertion_Position(Node*& head, int val, int pos) {
    if (pos < 1) {
        cout << "Invalid position!" << endl;
        return;
    }

    if (pos == 1) {
        Insertion_Start(head, val);
        return;
    }

    Node* temp = head;

    for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    if (temp == nullptr) {
        cout << "Invalid position!" << endl;
        return;
    }

    Node* N = new Node;

    N->data = val;
    N->next = temp->next;
    N->pre = temp;

    if (temp->next != nullptr) {
        temp->next->pre = N;
    }

    temp->next = N;
}

// Display List
void Display(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;

    cout << "Doubly Linked List: ";

    while (temp != nullptr) {
        cout << temp->data;

        if (temp->next != nullptr) {
            cout << " <-> ";
        }

        temp = temp->next;
    }

    cout << endl;
}

// Clear List
void ClearList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;

    int choice, val, pos;

    do {
        cout << "\n========== MAIN MENU ==========" << endl;
        cout << "1. Insertion at Start" << endl;
        cout << "2. Insertion at End" << endl;
        cout << "3. Insertion at Specific Position" << endl;
        cout << "4. Display List" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Enter a number." << endl;

            if (cin.eof()) {
                break;
            }

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {

            case 1:
                cout << "Enter value: ";

                if (!(cin >> val)) {
                    cout << "Invalid value!" << endl;
                    break;
                }

                Insertion_Start(head, val);
                cout << "Inserted at start successfully!" << endl;
                break;

            case 2:
                cout << "Enter value: ";

                if (!(cin >> val)) {
                    cout << "Invalid value!" << endl;
                    break;
                }

                Insertion_End(head, val);
                cout << "Inserted at end successfully!" << endl;
                break;

            case 3:
                cout << "Enter value: ";

                if (!(cin >> val)) {
                    cout << "Invalid value!" << endl;
                    break;
                }

                cout << "Enter position: ";

                if (!(cin >> pos)) {
                    cout << "Invalid position input!" << endl;
                    break;
                }

                Insertion_Position(head, val, pos);
                break;

            case 4:
                Display(head);
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }

        if (cin.fail() && !cin.eof()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

    } while (choice != 5 && !cin.eof());

    ClearList(head);

    return 0;
}