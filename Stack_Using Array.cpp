#include <iostream>
using namespace std;

const int SIZE = 5;

class Stack {
private:
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    void Push(int val) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        top++;
        arr[top] = val;

        cout << "Element pushed successfully!" << endl;
    }

    void Pop() {
        if (top == -1) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        cout << "Deleted element: " << arr[top] << endl;
        top--;
    }

    void Peek() const {
        if (top == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Top element: " << arr[top] << endl;
    }

    void Display() const {
        if (top == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Stack (top to bottom):" << endl;

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }
};

int main() {
    Stack s;
    int choice, val;

    do {
        cout << "\n========== STACK MENU ==========" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!" << endl;
            return 1;
        }

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                if (!(cin >> val)) {
                    cout << "Invalid value!" << endl;
                    return 1;
                }
                s.Push(val);
                break;

            case 2:
                s.Pop();
                break;

            case 3:
                s.Peek();
                break;

            case 4:
                s.Display();
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}