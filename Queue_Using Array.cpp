#include <iostream>
using namespace std;

class Queue {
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
            cout << "Queue Overflow!\n";
            return;
        }

        if (rearIndex == SIZE) {
            for (int i = 0; i < count; ++i) {
                arr[i] = arr[frontIndex + i];
            }
            frontIndex = 0;
            rearIndex = count;
        }

        arr[rearIndex++] = value;
        ++count;
        cout << "Element added successfully.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow!\n";
            return;
        }

        cout << "Removed: " << arr[frontIndex++] << '\n';
        --count;

        if (isEmpty()) {
            frontIndex = rearIndex = 0;
        }
    }

    void peek() const {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Front element: " << arr[frontIndex] << '\n';
    }

    void display() const {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Queue (Front to Rear): ";
        for (int i = frontIndex; i < rearIndex; ++i) {
            cout << arr[i] << " ";
        }
        cout << '\n';
    }

    int size() const {
        return count;
    }

    void clear() {
        frontIndex = rearIndex = count = 0;
        cout << "Queue cleared.\n";
    }
};

int main() {
    Queue queue;
    int choice, value;

    while (true) {
        cout << "\n----- QUEUE MENU -----\n"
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