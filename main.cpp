#include <iostream>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;
    Node(int k) : key(k), left(nullptr), right(nullptr) {}
};

Node* insertRecursive(Node* root, int key) {
    if (root == nullptr)
        return new Node(key);

    if (key < root->key)
        root->left = insertRecursive(root->left, key);
    else if (key > root->key)
        root->right = insertRecursive(root->right, key);

    return root;
}

Node* insertIterative(Node* root, int key) {
    Node* newNode = new Node(key);
    if (root == nullptr)
        return newNode;

    Node* parent = nullptr;
    Node* curr = root;

    while (curr != nullptr) {
        parent = curr;
        if (key < curr->key)
            curr = curr->left;
        else if (key > curr->key)
            curr = curr->right;
        else
            return root;
    }

    if (key < parent->key)
        parent->left = newNode;
    else
        parent->right = newNode;

    return root;
}

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr || root->key == key)
        return root;
    if (key < root->key)
        return searchRecursive(root->left, key);
    else
        return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key) {
    while (root != nullptr && root->key != key) {
        if (key < root->key)
            root = root->left;
        else
            root = root->right;
    }
    return root;
}

void inOrder(Node* root) {
    if (root == nullptr) return;
    inOrder(root->left);
    cout << root->key << " ";
    inOrder(root->right);
}

void preOrder(Node* root) {
    if (root == nullptr) return;
    cout << root->key << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder(Node* root) {
    if (root == nullptr) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->key << " ";
}


int main() {
    Node* root = nullptr;

    root = insertRecursive(root, 50);
    root = insertIterative(root, 30);
    root = insertIterative(root, 70);
    root = insertIterative(root, 20);
    root = insertIterative(root, 40);
    root = insertIterative(root, 60);
    root = insertIterative(root, 81);

    int key = 60;
    cout << "Ricerca ricorsiva di " << key << ": " << (searchRecursive(root, key) ? "Trovato" : "Non trovato") << endl;

    key = 90;
    cout << "Ricerca iterativa di " << key << ": " << (searchIterative(root, key) ? "Trovato" : "Non trovato") << endl;

    return 0;
}