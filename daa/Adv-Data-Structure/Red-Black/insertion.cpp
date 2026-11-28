#include "implementRedblack.hpp"
#include "rotation.cpp"
//https://chatgpt.com/s/t_6ae26402f6988191ae6857573c5e0d68
// write this in copy to understandble
void RBTree:: fixInsert(Node* x) {
    while (x != root &&
            x->parent->color == RED) {

        Node* parent = x->parent;
        Node* grandparent = parent->parent;

        if (parent == grandparent->left) {
            Node* uncle = grandparent->right;

            // Case 1: Uncle is RED
            if (uncle != nullptr &&
                    uncle->color == RED) {
//NOTE: only coloring requrired in this step
                parent->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;

                x = grandparent;
            } else {
                // Case 2: Triangle configuration
//NOTE:left rotation->when we found there is right element at parent ->right
                if (x == parent->right) {
                    leftRotate(parent);//after left rotate new node is x  at left
                }
                // it cahnge s child and parent  relationships change.
                // Case 3: Line configuration
                // here x->parent is x only


                // https://chatgpt.com/s/t_6ae28b463cc08191a1ca6002e19d6c35
                //https://chatgpt.com/s/t_6ae28aa661c8819195dcda85e1cdd28d
                x->color = BLACK;//x=parent now
                x->parent->color = RED;//x-parent->grandparent so grand parent becomes red
//NOTE: now if there x->parent is at right this is called left right rotaion & if at left then only right rotation
                rightRotate(x->parent);
            }
        } else {
            // Symmetric cases: parent is right child
            Node* uncle = grandparent->left;

            // Case 1: Uncle is RED
            if (uncle != nullptr &&
                    uncle->color == RED) {

                parent->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;

                x = grandparent;
            } else {
                // Case 2: Triangle configuration
//NOTE:right rotation->when we found there is right element at parent ->right
                if (x == parent->left) {
                    rightRotate(parent);
                }

                // Case 3: Line configuration
                x->color = BLACK;
                x->parent->color = RED;

//NOTE: now if there x->parent is at right this is called left right rotaion & if at left then only left rotation
                leftRotate(x->parent);
            }
        }
    }
    // Root must always be BLACK
    root->color = BLACK;
}


void RBTree:: insert(int value) {
//TODO: we have to find the parent of the value to insert
    Node* parent = nullptr;
    Node* current = root;

    //searching parent position place for the value
    //
    while (current != nullptr) {
        parent = current;
        if (value  > current->data) {
            current = current->right;
        } else if (value < current->data) {
            current = current->left;
        } else {
            // value==current; but the duplicate key is not allowed hence return
            return ;
        }
    }

    Node* x = new Node(value);
    //connecting the child to parent
    x->parent = parent;
    //connecting the parent to child
    if (parent == nullptr) root = x;
    else if (value < parent->data) parent->left = x;
    else parent->right = x;
    //fixing the colors and black height if voilated
    fixInsert(x);
}
