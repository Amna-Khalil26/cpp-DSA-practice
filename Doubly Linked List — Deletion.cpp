#include <iostream>
#include <limits>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* pre;
};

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

// Deletion at Start
void Deletion_Start(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;

    if (head != nullptr) {
        head->pre = nullptr;
    }

    cout << "Deleted element: " << temp->data << endl;
    delete temp;
}

// Deletion at End
void Deletion_End(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    if (head->next == nullptr) {
        cout << "Deleted element: " << head->data << endl;
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->pre->next = nullptr;

    cout << "Deleted element: " << temp->data << endl;
    delete temp;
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

    for (int i = 1; i < pos && temp != nullptr; i++) {
        temp = temp->next;
    }

    if (temp == nullptr) {
        cout << "Invalid position!" << endl;
        return;
    }

    temp->pre->next = temp->next;

    if (temp->next != nullptr) {
        temp->next->pre = temp->pre;
    }

    cout << "Deleted element: " << temp->data << endl;
    delete temp;
}

// Forward Display
void Display_Forward(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    const Node* temp = head;

    cout << "Forward: ";

    while (temp != nullptr) {
        cout << temp->data;

        if (temp->next != nullptr) {
            cout << " <-> ";
        }

        temp = temp->next;
    }

    cout << endl;
}

// Backward Display
void Display_Backward(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    const Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    cout << "Backward: ";

    while (temp != nullptr) {
        cout << temp->data;

        if (temp->pre != nullptr) {
            cout << " <-> ";
        }

        temp = temp->pre;
    }

    cout << endl;
}

// Free All Nodes
void ClearList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

// Read Integer Safely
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
    int choice = 0;
    int val, pos;

    do {
        cout << "\n========== DOUBLY LINKED LIST ==========" << endl;
        cout << "1. Insertion at End" << endl;
        cout << "2. Deletion at Start" << endl;
        cout << "3. Deletion at End" << endl;
        cout << "4. Deletion at Specific Position" << endl;
        cout << "5. Display Forward" << endl;
        cout << "6. Display Backward" << endl;
        cout << "7. Exit" << endl;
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
                cout << "Enter value: ";

                if (!ReadInt(val)) {
                    cout << "Invalid value!" << endl;
                    break;
                }

                Insertion_End(head, val);
                cout << "Inserted successfully!" << endl;
                break;

            case 2:
                Deletion_Start(head);
                break;

            case 3:
                Deletion_End(head);
                break;

            case 4:
                cout << "Enter position: ";

                if (!ReadInt(pos)) {
                    cout << "Invalid position input!" << endl;
                    break;
                }

                Deletion_Position(head, pos);
                break;

            case 5:
                Display_Forward(head);
                break;

            case 6:
                Display_Backward(head);
                break;

            case 7:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 7 && !cin.eof());

    ClearList(head);

    return 0;
}