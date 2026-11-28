#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *right, *left, *parent;
    bool red;
    Node(value) {
        data = value;
        right = left = parent = nullptr;
        red = true;
    }
}
//   X
//  / \
// A   Y
//    / \
//   B   C
struct RBtree {
    Node *root = nullptr;

    void leftRotate(Node* X) {
        //NOTE: Left rotation is an operation in which a node's right child moves up, and the original node moves down to the lef
        Node*Y = X->right;
        // here new node Y have all the X->right  data color-red, parent-x,left-b,right-c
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
    void rightRotate(Node *X) {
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

    void fixInsert(Node* x) {
//NOTE: A red node cannot have a red parent.
// The root must always be black.
// So fixInsert() repairs the tree after insertion


    }
}

int main() {

    return 0;
}

// OPTIM : beta ko baap se milana ,aur baap ko beta se milana(1 santan yaa 2 dosri santan) jaruri check kr ki exists krta hai ki nhi
// LEFT - ROTATE(T, X)

// 1. Y = X.right
// 2. X.right = Y.left

// 3. If Y.left != NULL
//        Y.left.parent = X

//FIX :after this step also y->left is b
// so after this step
// y->left is b
// x->right b
// b->parent is x

// 4. Y.parent = X.parent

// 5. If X.parent == NULL
//        T.root = Y
//    Else if X == X.parent.left
//        X.parent.left = Y
//    Else
//        X.parent.right = Y

// 6. Y.left = X
// 7. X.parent = Y
