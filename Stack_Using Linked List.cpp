#include <iostream>
using namespace std;

class Stack {
private:
    struct Node {
        int data;
        Node* next;
    };

    Node* topNode = nullptr;
    int count = 0;

public:
    Stack() = default;

    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;

    ~Stack() {
        clear();
    }

    bool isEmpty() const {
        return topNode == nullptr;
    }

    void push(int value) {
        Node* newNode = new Node{value, topNode};

        topNode = newNode;
        ++count;

        cout << "Element pushed successfully.\n";
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!\n";
            return;
        }

        Node* temp = topNode;
        cout << "Removed: " << temp->data << '\n';

        topNode = topNode->next;

        delete temp;
        --count;
    }

    void peek() const {
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "Top element: " << topNode->data << '\n';
    }

    void display() const {
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }

        Node* temp = topNode;

        cout << "Stack (Top to Bottom): ";

        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << '\n';
    }

    int size() const {
        return count;
    }

    void clear() {
        while (topNode != nullptr) {
            Node* temp = topNode;
            topNode = topNode->next;

            delete temp;
        }

        count = 0;
    }
};

int main() {
    Stack stack;
    int choice, value;

    while (true) {
        cout << "\n----- STACK USING LINKED LIST -----\n"
             << "1. Push\n"
             << "2. Pop\n"
             << "3. Peek\n"
             << "4. Display\n"
             << "5. Size\n"
             << "6. Check Empty\n"
             << "7. Clear\n"
             << "8. Exit\n"
             << "Enter choice: ";

        if (!(cin >> choice)) return 0;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                if (!(cin >> value)) return 0;
                stack.push(value);
                break;

            case 2:
                stack.pop();
                break;

            case 3:
                stack.peek();
                break;

            case 4:
                stack.display();
                break;

            case 5:
                cout << "Size: " << stack.size() << '\n';
                break;

            case 6:
                if (stack.isEmpty())
                    cout << "Stack is empty.\n";
                else
                    cout << "Stack is not empty.\n";
                break;

            case 7:
                stack.clear();
                cout << "Stack cleared.\n";
                break;

            case 8:
                return 0;

            default:
                cout << "Invalid choice.\n";
        }
    }
}