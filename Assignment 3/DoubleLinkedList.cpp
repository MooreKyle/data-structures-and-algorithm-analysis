/*Kyle Moore
  Assignment 3 Problem 2
  Last Edited: Monday, March 23, 2026
  DoubleLinkedList.cpp: This Program will Implement a Double Linked List using 3 Operations:
                        Create "n" Nodes, Delete from the End, and Insert at the Beginning.*/

//Preprocessor Directives
#include <iostream>
#include <limits>   // Clears bad input safely

using namespace std;



//Structure: Node
struct Node {
    int data;
    Node* left;
    Node* right;
};

//Global Declaration
Node* start = NULL;

//Function getnode - Creates & Gets a New Node
Node* getnode() {
    Node* newnode;
    newnode = new Node;
    while (!(cin >> newnode->data)) {
		cout << "Invalid input. Please enter an integer: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

//Function: createlist -  Creates a Double Linked List with "n" Nodes
void createlist(int n) {
    Node* newnode;
    Node* temp;
    for (int i = 0; i < n; i++) {
        newnode = getnode();
        if (start == NULL) {
            start = newnode;
        }
        else {
            temp = start;
            while (temp->right != NULL) {
                temp = temp->right;
            }
            temp->right = newnode;
            newnode->left = temp;
        }
    }
}

//Function: deleteAtEnd - Deletes a Node from the End of the List
void deleteAtEnd() {
    //Checks if the List is Empty
    if (start == NULL) {
        cout << "\nEmpty list" << endl;
        return;
    }

    //Finds Last Node in the List
    Node* temp = start;
    while (temp->right != NULL) {
        temp = temp->right;
    }

    //Deletes Last Node in the List
    if (temp->left != NULL) {
        temp->left->right = NULL;
    }
    else {
        start = NULL;
    }
    delete temp;
}

//Function: insertAtBeginning - Inserts Node at the Beginning of the List
void insertAtBeginning(int newData) {
    //Creates a New Node
    Node* newNode = new Node;
    newNode->data = newData;
    newNode->left = NULL;
    newNode->right = NULL;

    //Checks if the List is Empty. If so, Sets "start" to the New Node
    if (start == NULL) {
        start = newNode;
    }
    //Otherwise, Inserts New Node at the Beginning of the List
    else {
        newNode->right = start;
        start->left = newNode;
        start = newNode;
    }
}

//Function: main
int main() {

    //Declarations
    int n, choice, newData;

    //Prompt User to Enter Number of Nodes
    cout << "Enter the number of nodes: ";
	while (!(cin >> n) || n < 0) {
		cout << "Invalid input. Please enter a non-negative integer: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');   // Catches letters/other characters and prevents negative node counts
	}

    //Function Call: createlist
    createlist(n);

    //Case-Switch: Prompts User for Choice of Operation, and Calls Appropriate Function (if Necessary)
    while (true) {
        cout << endl;
        cout << "1. Insert at beginning" << endl;
        cout << "2. Delete from end" << endl;
        cout << "3. Display list" << endl;
        cout << "4. Exit" << endl;
        cout << "\nEnter your choice: ";
		while (!(cin >> choice) || choice < 1 || choice > 4) {
			cout << "Invalid input. Please enter a number between 1 and 4: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		};
		
        switch (choice) {
        case 1:
            cout << "\nEnter data to insert at beginning: ";
			while (!(cin >> newData)) {
				cout << "Invalid input. Please enter an integer: ";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}
			insertAtBeginning(newData);
            break;
        case 2:
            deleteAtEnd();
            break;
        case 3:
            cout << "\nList: ";
            if (start == NULL) {
                cout << "\nEmpty";
            }
            else {
                Node* temp = start;
                while (temp != NULL) {
                    cout << temp->data << " ";
                    temp = temp->right;
                }
            }
            cout << endl;
            break;
        case 4:
            return 0;
		default:
			cout << "\nInvalid choice. Please try again.\n";
			break;
        }
    }

    //return - Terminates the Program Successfully
    return 0;
}