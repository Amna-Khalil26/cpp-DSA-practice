#include <iostream>
#include <limits>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class CircularQueue {
private:
    Node* front;
    Node* rear;

public:
    CircularQueue() : front(nullptr), rear(nullptr) {}

    // Prevent accidental copying of node pointers
    CircularQueue(const CircularQueue&) = delete;
    CircularQueue& operator=(const CircularQueue&) = delete;

    // Enqueue
    void Enqueue(int val) {
        Node* N = new Node;
        N->data = val;

        if (front == nullptr) {
            front = N;
            rear = N;
            N->next = N;
        } else {
            N->next = front;
            rear->next = N;
            rear = N;
        }

        cout << val << " inserted into queue." << endl;
    }

    // Dequeue
    void Dequeue() {
        if (front == nullptr) {
            cout << "Queue Underflow!" << endl;
            return;
        }

        Node* temp = front;
        int deletedValue = temp->data;

        if (front == rear) {
            front = nullptr;
            rear = nullptr;
        } else {
            front = front->next;
            rear->next = front;
        }

        delete temp;

        cout << deletedValue << " removed from queue." << endl;
    }

    // Peek
    void Peek() const {
        if (front == nullptr) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Front element: " << front->data << endl;
    }

    // Rear Element
    void Rear() const {
        if (rear == nullptr) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Rear element: " << rear->data << endl;
    }

    // Display
    void Display() const {
        if (front == nullptr) {
            cout << "Queue is empty!" << endl;
            return;
        }

        const Node* temp = front;

        cout << "Queue elements: ";

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != front);

        cout << endl;
    }

    // Release remaining nodes automatically
    ~CircularQueue() {
        if (rear != nullptr) {
            rear->next = nullptr;
        }

        while (front != nullptr) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
    }
};

int main() {
    CircularQueue q;
    int choice, val;

    do {
        cout << "\n========== CIRCULAR QUEUE ==========" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Rear Element" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }

            cout << "Invalid input! Enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value: ";

                if (!(cin >> val)) {
                    if (!cin.eof()) {
                        cout << "Invalid value!" << endl;
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                    break;
                }

                q.Enqueue(val);
                break;

            case 2:
                q.Dequeue();
                break;

            case 3:
                q.Peek();
                break;

            case 4:
                q.Display();
                break;

            case 5:
                q.Rear();
                break;

            case 6:
                cout << "Program terminated." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 6 && !cin.eof());

    return 0;
}