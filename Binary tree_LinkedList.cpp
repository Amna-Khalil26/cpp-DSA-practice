#include <iostream>
#include <queue>
#include <limits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    explicit Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BinaryTree {
private:
    Node* root;

    void InorderHelper(const Node* node) const {
        if (node == nullptr) {
            return;
        }

        InorderHelper(node->left);
        cout << node->data << " ";
        InorderHelper(node->right);
    }

    void PreorderHelper(const Node* node) const {
        if (node == nullptr) {
            return;
        }

        cout << node->data << " ";
        PreorderHelper(node->left);
        PreorderHelper(node->right);
    }

    void PostorderHelper(const Node* node) const {
        if (node == nullptr) {
            return;
        }

        PostorderHelper(node->left);
        PostorderHelper(node->right);
        cout << node->data << " ";
    }

    bool SearchHelper(const Node* node, int val) const {
        if (node == nullptr) {
            return false;
        }

        if (node->data == val) {
            return true;
        }

        return SearchHelper(node->left, val) ||
               SearchHelper(node->right, val);
    }

    int CountHelper(const Node* node) const {
        if (node == nullptr) {
            return 0;
        }

        return 1 + CountHelper(node->left)
                 + CountHelper(node->right);
    }

    void ClearHelper(Node* node) {
        if (node == nullptr) {
            return;
        }

        ClearHelper(node->left);
        ClearHelper(node->right);
        delete node;
    }

public:
    BinaryTree() {
        root = nullptr;
    }

    // Prevent accidental copying of owned nodes
    BinaryTree(const BinaryTree&) = delete;
    BinaryTree& operator=(const BinaryTree&) = delete;

    ~BinaryTree() {
        ClearHelper(root);
    }

    // Insert using level order
    void Insert(int val) {
        Node* newNode = new Node(val);

        if (root == nullptr) {
            root = newNode;
            cout << "Root inserted successfully." << endl;
            return;
        }

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            Node* temp = q.front();
            q.pop();

            if (temp->left == nullptr) {
                temp->left = newNode;
                cout << "Node inserted on left." << endl;
                return;
            }

            q.push(temp->left);

            if (temp->right == nullptr) {
                temp->right = newNode;
                cout << "Node inserted on right." << endl;
                return;
            }

            q.push(temp->right);
        }
    }

    void Inorder() const {
        if (root == nullptr) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Inorder: ";
        InorderHelper(root);
        cout << endl;
    }

    void Preorder() const {
        if (root == nullptr) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Preorder: ";
        PreorderHelper(root);
        cout << endl;
    }

    void Postorder() const {
        if (root == nullptr) {
            cout << "Tree is empty!" << endl;
            return;
        }

        cout << "Postorder: ";
        PostorderHelper(root);
        cout << endl;
    }

    void LevelOrder() const {
        if (root == nullptr) {
            cout << "Tree is empty!" << endl;
            return;
        }

        queue<const Node*> q;
        q.push(root);

        cout << "Level order: ";

        while (!q.empty()) {
            const Node* temp = q.front();
            q.pop();

            cout << temp->data << " ";

            if (temp->left != nullptr) {
                q.push(temp->left);
            }

            if (temp->right != nullptr) {
                q.push(temp->right);
            }
        }

        cout << endl;
    }

    void Search(int val) const {
        if (SearchHelper(root, val)) {
            cout << "Element found!" << endl;
        } else {
            cout << "Element not found!" << endl;
        }
    }

    void CountNodes() const {
        cout << "Total nodes: " << CountHelper(root) << endl;
    }

    void Clear() {
        ClearHelper(root);
        root = nullptr;
    }
};

bool ReadInt(int& value) {
    while (!(cin >> value)) {
        if (cin.eof() || cin.bad()) {
            return false;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input! Enter an integer: ";
    }

    return true;
}

int main() {
    BinaryTree tree;

    int choice, val;

    do {
        cout << "\n========== BINARY TREE MENU ==========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Inorder Traversal" << endl;
        cout << "3. Preorder Traversal" << endl;
        cout << "4. Postorder Traversal" << endl;
        cout << "5. Level Order Traversal" << endl;
        cout << "6. Search Element" << endl;
        cout << "7. Count Nodes" << endl;
        cout << "8. Clear Tree" << endl;
        cout << "9. Exit" << endl;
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
                tree.Insert(val);
                break;

            case 2:
                tree.Inorder();
                break;

            case 3:
                tree.Preorder();
                break;

            case 4:
                tree.Postorder();
                break;

            case 5:
                tree.LevelOrder();
                break;

            case 6:
                cout << "Enter value to search: ";
                if (!ReadInt(val)) {
                    return 0;
                }
                tree.Search(val);
                break;

            case 7:
                tree.CountNodes();
                break;

            case 8:
                tree.Clear();
                cout << "Tree cleared." << endl;
                break;

            case 9:
                cout << "Program terminated." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 9);

    return 0;
}