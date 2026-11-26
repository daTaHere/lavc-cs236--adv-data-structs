/*
    Lab Assignment - BST Number Organizer

    This program stores user-entered integers in a binary search tree.
    It is implemented in C++ instead of Java.

    Key features:
    - Inserts users data recursively into BST
    - Print tree values ascending order using inorder traversal
    - Recursively searches for a requsted value and outpu whether it was found
    - Frees all dynamically allocated nodes before exiting

    Created by:
    - Adam Huynh
    - CS 236 Fall Semester, LAVC
    - 11/26/2026

    GitHub repository:
    - https://github.com/daTaHere/lavc-cs236--adv-data-structs
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    // constructor
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// Prototypes
Node* insert(Node* root, int value); 
bool search(const Node* root, int target); 
void inorder(const Node* root); 
void deleteTree(Node* root);

int main() {
    Node* root = nullptr;
    int number;

    cout << "Enter integers (-1 to stop):\n";
    while (cin >> number && number != -1) {
        root = insert(root, number);
    }

    cout << "\nNumbers in sorted order:\n";
    inorder(root);
    cout << '\n';

    cout << "\nEnter a number to search for:\n";
    int target;
    if (cin >> target) {
        if (search(root, target))
            cout << target << " was found in the tree.\n";
        else
            cout << target << " was not found in the tree.\n";
    }

    deleteTree(root);
    return 0;
}

// ============   Function Def   ==========================
Node* insert(Node* root, int value) {
    // Place value in appropriate Node
    if (root == nullptr)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

bool search(const Node* root, int target) {
    // Traverse Tree for requested value
    if (root == nullptr)
        return false;

    if (target == root->data)
        return true;

    if (target < root->data)
        return search(root->left, target);

    return search(root->right, target);
}

void inorder(const Node* root) {
    // Traverse Left - Root - Right
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << ' ';
    inorder(root->right);
}

void deleteTree(Node* root) {
    // Remove Nodes decendents than root Node
    if (root == nullptr)
        return;

    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}
