#include "implementRedblack.hpp"

void RBTree:: leftRotate(Node* x) {
    //NOTE: Left rotation is an operation in which a node's right child moves up, and the original node moves down to the lef
    // here new node Y have all the X->right  data color-red, parent-x,left-b,right-c
    Node*Y = X->right;

    //etablishing b(y->left) relations-;(3 parts)
    X->right = Y->left;

    if (Y->left != nullptr) {
        Y->left->parent = X;
    }

    Y->left = X;

    //etablishing y->parent relations-;(3 parts/2parts if nullptr parent)

    Y->parent = X->parent;
    if (X->parent == nullptr) {
        root = Y;
    } else if (X == X->parent->left) {
        X->parent->left = Y;
    } else {
        X->parent->right = Y;
    }

    //X->parent=Y // x parent is still the root we need to change to Y
    X->parent = Y;
}


void RBTree:: rightRotate(Node* x) {
    Node* Y = X->left;
    //etablish the b relations
    X->left = Y->right;
    if (Y->right != nullptr) {
        Y->right->parent = X;
    }
    Y->right = X;

//etablish the y parent relation
    X->parent = Y->parent;
    if (X->parent == nullptr) {
        root = Y;
    } else if (X == X->parent->left) {
        X->parent->left = Y;
    } else {
        X->parent->right = Y;
    }
    X->parent = Y;
}
