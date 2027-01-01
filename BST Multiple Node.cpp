#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* Insert(Node* root, int val) {
    if (root == NULL) {
        Node* n = new Node;
        n->data = val;
        n->left = NULL;
        n->right = NULL;
        return n;
    }

    if (val < root->data)
        root->left = Insert(root->left, val);
    else if (val > root->data)
        root->right = Insert(root->right, val);

    return root;
}

void Inorder(Node* root) {
    if (root == NULL)
        return;

    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

int main() {
    Node* root = NULL;

    root = Insert(root, 50);
    root = Insert(root, 30);
    root = Insert(root, 70);
    root = Insert(root, 20);
    root = Insert(root, 40);
    root = Insert(root, 60);
    root = Insert(root, 80);

    Inorder(root);

    return 0;
}