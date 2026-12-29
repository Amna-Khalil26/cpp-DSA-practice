#include <iostream>
#include <array>
#include <limits>
using namespace std;

const int SIZE = 100;

class BinaryTree {
private:
    array<int, SIZE> tree{};
    int count = 0;

    void InorderHelper(int i) const {
        if (i >= count) {
            return;
        }

        InorderHelper(2 * i + 1);

        cout << tree[i] << " ";

        InorderHelper(2 * i + 2);
    }

    void PreorderHelper(int i) const {
        if (i >= count) {
            return;
        }

        cout << tree[i] << " ";

        PreorderHelper(2 * i + 1);

        PreorderHelper(2 * i + 2);
    }

    void PostorderHelper(int i) const {
        if (i >= count) {
            return;
        }

        PostorderHelper(2 * i + 1);

        PostorderHelper(2 * i + 2);

        cout << tree[i] << " ";
    }

public:
    // Check whether tree is empty
    bool IsEmpty() const {
        return count == 0;
    }

    // Insert node
    void Insert(int val) {
        if (count == SIZE) {
            cout << "Tree is full!" << endl;
            return;
        }

        tree[count] = val;
        count++;

        cout << "Node inserted successfully!" << endl;
    }

    // Inorder traversal
    void Inorder() const {
        if (IsEmpty()) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Inorder traversal: ";
        InorderHelper(0);
        cout << endl;
    }

    // Preorder traversal
    void Preorder() const {
        if (IsEmpty()) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Preorder traversal: ";
        PreorderHelper(0);
        cout << endl;
    }

    // Postorder traversal
    void Postorder() const {
        if (IsEmpty()) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Postorder traversal: ";
        PostorderHelper(0);
        cout << endl;
    }

    // Level-order display
    void Display() const {
        if (IsEmpty()) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Tree in level order: ";

        for (int i = 0; i < count; i++) {
            cout << tree[i] << " ";
        }

        cout << endl;
    }

    // Search element
    void Search(int val) const {
        if (IsEmpty()) {
            cout << "Tree is empty!" << endl;
            return;
        }

        for (int i = 0; i < count; i++) {
            if (tree[i] == val) {
                cout << "Element found at index "
                     << i << endl;
                return;
            }
        }

        cout << "Element not found!" << endl;
    }

    // Display number of nodes
    void NodeCount() const {
        cout << "Total nodes: " << count << endl;
    }
};

// Safe integer input
bool ReadInt(int& value) {
    while (!(cin >> value)) {
        if (cin.eof()) {
            return false;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid input! Enter an integer: ";
    }

    return true;
}

int main() {
    BinaryTree bt;

    int choice, val;

    do {
        cout << "\n========== BINARY TREE MENU ==========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Inorder Traversal" << endl;
        cout << "3. Preorder Traversal" << endl;
        cout << "4. Postorder Traversal" << endl;
        cout << "5. Display Level Order" << endl;
        cout << "6. Search Element" << endl;
        cout << "7. Count Nodes" << endl;
        cout << "8. Exit" << endl;
        cout << "Enter your choice: ";

        if (!ReadInt(choice)) {
            break;
        }

        switch (choice) {
            case 1:
                cout << "Enter value: ";

                if (!ReadInt(val)) {
                    return 0;
                }

                bt.Insert(val);
                break;

            case 2:
                bt.Inorder();
                break;

            case 3:
                bt.Preorder();
                break;

            case 4:
                bt.Postorder();
                break;

            case 5:
                bt.Display();
                break;

            case 6:
                cout << "Enter value to search: ";

                if (!ReadInt(val)) {
                    return 0;
                }

                bt.Search(val);
                break;

            case 7:
                bt.NodeCount();
                break;

            case 8:
                cout << "Program terminated." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 8);

    return 0;
}