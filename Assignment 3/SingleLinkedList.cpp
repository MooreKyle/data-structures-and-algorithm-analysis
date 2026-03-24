/*Kyle Moore
  Assignment 3 Problem 1
  Last Edited: Monday, March 23, 2026
  SingleLinkedList.cpp: This Program will Implement a Single Linked List using 3 Operations: 
                        Create "n" Nodes, Delete from the Middle, and Insert in the Middle.*/

// : This file contains the 'main' function. Program execution begins and ends there.

//Preprocessor Directives
#include <iostream>

using namespace std;



//Structure: Node
struct Node {
    int data;
    Node* next;
};

//Function getnode - Creates & Gets a New Node
Node* getNode() {
    Node* newnode = new Node();
    cout << "Enter data: ";
    cin >> newnode->data;
    newnode->next = NULL;
    return newnode;
}

//Function: createList - Creates "n" Nodes in the List
void createList(int n, Node*& start) {
    Node* newnode, * temp;
    for (int i = 0; i < n; i++) {
        newnode = getNode();
        if (start == NULL) {
            start = newnode;
        }
        else {
            temp = start;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newnode;
        }
    }
}

//Function: deleteFromMiddle - Deletes a Node from the Middle of the List
void deleteFromMiddle(Node*& start) {
    int position, nodeCount = 0;
    Node* temp, * prev;
    temp = start;
    while (temp != NULL) {
        nodeCount++;
        temp = temp->next;
    }
    cout << "Enter the position to delete: ";
    cin >> position;
    if (position > 1 && position < nodeCount) {
        temp = prev = start;
        int count = 1;
        while (count < position) {
            prev = temp;
            temp = temp->next;
            count++;
        }
        prev->next = temp->next;
        delete temp;
        cout << "Node deleted from position " << position << endl;
    }
    else {
        cout << "Invalid position to delete" << endl;
    }
}

//Function: insertInMiddle - Inserts a Node in the Middle of the List
void insertInMiddle(Node*& start) {
    int position, nodeCount = 0;
    Node* newnode, * temp, * prev;
    newnode = getNode();
    temp = start;
    while (temp != NULL) {
        nodeCount++;
        temp = temp->next;
    }
    cout << "Enter the position to insert: ";
    cin >> position;
    if (position > 1 && position < nodeCount) {
        temp = prev = start;
        int count = 1;
        while (count < position) {
            prev = temp;
            temp = temp->next;
            count++;
        }
        prev->next = newnode;
        newnode->next = temp;
        cout << "Node inserted at position " << position << endl;
    }
    else {
        cout << "Invalid position to insert" << endl;
    }
}

//Function: main
int main() {

    //Declarations
    Node* start = NULL;
    int n;

    //Prompt User to Enter Number of Nodes
    cout << "Enter the number of nodes to create: ";
    cin >> n;
    cout << "\n";

    //Function Calls: createList, deleteFromMiddle, insertInMiddle
    createList(n, start);
    deleteFromMiddle(start);
    insertInMiddle(start);

    //return - Terminates the Program Successfully
    return 0;
}
