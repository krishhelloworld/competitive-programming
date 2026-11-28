#ifndef implementRedblack
#define implementRedblack
#include<iostream>
using namespace std;
// 4. The key concept: "has-a" vs. "is-a"
// In object-oriented programming, this distinction is important.
// Has-a relationship: An RBtree has a root node. This is composition/containment.
// Is-a relationship: An RBtree is a Node. This is inheritance.

// Feature
// Using Node* root in RBtree class  |   Inherting  RBtree : public Node
// ----------------------------------|--------------------------------
// Relationship: Tree has a node     |   Tree is a node
enum Color {
    RED,
    BLACK
}

struct Node {
    int data;
    Node *right, *left, *parent;
    Color color;

    explicit Node(int value)
        : data(value)
        , color(RED)
        , parent(nullptr)
        , left(nullptr)
        , right(nullptr) {}
};

class RBtree {
private:
    Node *root = nullptr;

    //rotation.cpp
    void leftRotate(Node* x) { }
    void rightRotate(Node* x) { }

    //insertion.cpp
    void fixInsert(Node* x) { }
    void insert() {}

public:
    void inorder(Node* node) {
        if (node == nullptr)
            return;

        inorder(node->left);

        cout << node->data
             << "("
             << (node->color == RED ? "R" : "B")
             << ") ";

        inorder(node->right);
    }

    void display() {
        cout << "Inorder traversal: ";
        inorder(root);
        cout << '\n';
    };

#endif
