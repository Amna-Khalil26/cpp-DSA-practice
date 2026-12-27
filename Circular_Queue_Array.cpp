#include <iostream>
using namespace std;

class CircularQueue {
private:
    static const int SIZE = 100;
    int arr[SIZE];
    int frontIndex = 0;
    int rearIndex = 0;
    int count = 0;

public:
    bool isEmpty() const {
        return count == 0;
    }

    bool isFull() const {
        return count == SIZE;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Circular Queue Overflow!\n";
            return;
        }

        arr[rearIndex] = value;
        rearIndex = (rearIndex + 1) % SIZE;
        ++count;

        cout << "Element added successfully.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Circular Queue Underflow!\n";
            return;
        }

        cout << "Removed: " << arr[frontIndex] << '\n';

        frontIndex = (frontIndex + 1) % SIZE;
        --count;
    }

    void peek() const {
        if (isEmpty()) {
            cout << "Circular Queue is empty.\n";
            return;
        }

        cout << "Front element: " << arr[frontIndex] << '\n';
    }

    void display() const {
        if (isEmpty()) {
            cout << "Circular Queue is empty.\n";
            return;
        }

        cout << "Circular Queue: ";
        for (int i = 0; i < count; ++i) {
            cout << arr[(frontIndex + i) % SIZE] << " ";
        }
        cout << '\n';
    }

    int size() const {
        return count;
    }

    void clear() {
        frontIndex = rearIndex = count = 0;
        cout << "Circular Queue cleared.\n";
    }
};

int main() {
    CircularQueue queue;
    int choice, value;

    while (true) {
        cout << "\n----- CIRCULAR QUEUE MENU -----\n"
             << "1. Enqueue\n"
             << "2. Dequeue\n"
             << "3. Peek\n"
             << "4. Display\n"
             << "5. Size\n"
             << "6. Clear\n"
             << "7. Exit\n"
             << "Enter choice: ";

        if (!(cin >> choice)) return 0;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                if (!(cin >> value)) return 0;
                queue.enqueue(value);
                break;

            case 2:
                queue.dequeue();
                break;

            case 3:
                queue.peek();
                break;

            case 4:
                queue.display();
                break;

            case 5:
                cout << "Size: " << queue.size() << '\n';
                break;

            case 6:
                queue.clear();
                break;

            case 7:
                return 0;

            default:
                cout << "Invalid choice.\n";
        }
    }
}