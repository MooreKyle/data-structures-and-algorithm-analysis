/*Kyle Moore
  Assignment 4 Problem 2
  Last Edited: Monday, March 23, 2026
  In-Order Traversing.cpp: This Program will Implement "In-Order Traversing" for Binary Trees using a Stack.
                           It will Create a Binary Tree using a Linked List and Display its In-Order Processing of the Binary Tree.*/

//Preprocessor Directives
#include <iostream>
#include <stack>

using namespace std;



//Structure: Node
struct Node {
    int data;
    Node* left;
    Node* right;
};

//Function: createNode - Creates a new Node for Binary Search Tree
Node* createNode(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

//Function: insertNode - Inserts a new Node & its Value into Binary Search Tree
Node* insertNode(Node* root, int data) {
    if (root == NULL) {
        root = createNode(data);
        return root;
    }
    else if (data <= root->data) {
        root->left = insertNode(root->left, data);
    }
    else {
        root->right = insertNode(root->right, data);
    }
    return root;
}

//Function: inOrderTraversal - Traverses Binary Search Tree by in-order Sequence (left subtree, current node, right subtree)
void inOrderTraversal(Node* root) {
    //Creates a Stack of Pointers to Objects of this node
    stack<Node*> s;
    //Creates New Pointer & Sets Current Node to the root of the Binary Search tree
    Node* curr = root;

    //While Loop - Checks if Both Current Node & Stack are Empty. Performs Operations through Traversal for all Nodes.
    while (curr != NULL || !s.empty()) {
        while (curr != NULL) {
            s.push(curr);
            curr = curr->left;
        }
        curr = s.top();
        s.pop();
        cout << curr->data << " ";
        curr = curr->right;
    }
}

//Function: main
int main() {

    //Declarations
    Node* root = NULL;
    int data[] = { 5, 3, 7, 2, 4, 6, 8 };
    int n = sizeof(data) / sizeof(data[0]);

    //Inserts & Stores a Sequence of Values into Binary Tree
    for (int i = 0; i < n; i++) {
        root = insertNode(root, data[i]);
    }

    //Displays Values of Nodes' from the Binary Tree to User
    cout << "In-Order Traversal: ";
    inOrderTraversal(root);

    //return - Terminates the Program Successfully
    return 0;
}
