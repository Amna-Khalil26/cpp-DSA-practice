#include <iostream>
#include <limits>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Insertion at End
void Insertion_End(Node*& head, int val) {
    Node* N = new Node;

    N->data = val;
    N->next = nullptr;

    if (head == nullptr) {
        head = N;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = N;
}

// Deletion at Start
void Deletion_Start(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;

    cout << "Deleted from start successfully!" << endl;
}

// Deletion at End
void Deletion_End(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;

        cout << "Deleted from end successfully!" << endl;
        return;
    }

    Node* temp = head;

    while (temp->next->next != nullptr) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;

    cout << "Deleted from end successfully!" << endl;
}

// Deletion at Specific Position
void Deletion_Position(Node*& head, int pos) {
    if (pos < 1) {
        cout << "Invalid position!" << endl;
        return;
    }

    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    if (pos == 1) {
        Deletion_Start(head);
        return;
    }

    Node* temp = head;

    for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    if (temp == nullptr || temp->next == nullptr) {
        cout << "Invalid position!" << endl;
        return;
    }

    Node* del = temp->next;
    temp->next = del->next;
    delete del;

    cout << "Deleted at position successfully!" << endl;
}

// Display List
void Display(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;

    cout << "Singly Linked List: ";

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "nullptr" << endl;
}

// Clear List
void ClearList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

// Read Integer
bool ReadInt(int& value) {
    if (cin >> value) {
        return true;
    }

    if (!cin.eof()) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return false;
}

int main() {
    Node* head = nullptr;
    int choice, val, pos;

    do {
        cout << "\n========== MAIN MENU ==========" << endl;
        cout << "1. Deletion at Start" << endl;
        cout << "2. Deletion at End" << endl;
        cout << "3. Deletion at Specific Position" << endl;
        cout << "4. Display List" << endl;
        cout << "5. Insertion at End" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";

        if (!ReadInt(choice)) {
            if (cin.eof()) {
                break;
            }

            cout << "Invalid input! Enter a number." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                Deletion_Start(head);
                break;

            case 2:
                Deletion_End(head);
                break;

            case 3:
                cout << "Enter position: ";

                if (!ReadInt(pos)) {
                    cout << "Invalid input!" << endl;
                    break;
                }

                Deletion_Position(head, pos);
                break;

            case 4:
                Display(head);
                break;

            case 5:
                cout << "Enter value: ";

                if (!ReadInt(val)) {
                    cout << "Invalid input!" << endl;
                    break;
                }

                Insertion_End(head, val);
                cout << "Inserted successfully!" << endl;
                break;

            case 6:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 6 && !cin.eof());

    ClearList(head);

    return 0;
}