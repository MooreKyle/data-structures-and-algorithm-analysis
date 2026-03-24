/*Kyle Moore
  Assignment 4 Problem 1
  Last Edited: Monday, March 23, 2026
  Queue-InsertDeleteDisplay.cpp: This Program will Implement a Queue using 3 Operations:
                                 Insert, Delete, and Display.*/

//Preprocessor Directives
#include <iostream>
#define MAX 6
#include <limits>   // Clears bad input safely

using namespace std;



//Global Declarations
int queue[MAX];
int front = 0;
int rear = 0;

//Function menu - Displays List of Options to User for Queue
int menu() {
    int ch;

    //Displays List of Options to User for Case-Switch Functionality
    cout << "\n";
    cout << "1. Insert\n";
    cout << "2. Delete\n";
    cout << "3. Display\n";
    cout << "4. Quit\n";
    cout << "\nEnter your choice: ";
	
    while (!(cin >> ch)) {
        cout << "\nInvalid input. Please enter a number between 1 and 4: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
	
    return ch;
}

//Function insertQ - Inserts Data into Queue if the Queue's Index is not Full (MAX)
void insertQ() {
    int data;

    //Checks if Queue is Full
    if (rear == MAX) {
        cout << "\nQueue Overflow\n";
        return;
    }
    else {
        //Prompt User to Enter Data
        cout << "\nEnter data: ";
        while (!(cin >> data)) {
			cout << "\nInvalid input. Please enter an integer: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
        queue[rear++] = data;
        cout << "\nData inserted into the queue\n";
    }
}

//Function deleteQ - Deletes Data from Queue if the Queue's Index is not Empty
void deleteQ() {
    //Checks the front and rear Indices to Verify if Queue is Empty
    if (front == rear) {
        cout << "\nQueue Underflow\n";
        return;
    }
    else {
        cout << "\nData deleted from the queue: " << queue[front++] << "\n";
    }
}

//Function displayQ - Displays all Elements in the Queue if the Queue's Index is not Empty.
void displayQ() {
    //Checks the front and rear Indices to Verify if Queue is Empty
    if (front == rear) {
        cout << "\nQueue is empty\n";
        return;
    }
    else {
        cout << "\nElements in the queue: ";
        for (int i = front; i < rear; i++) {
            cout << queue[i] << " ";
        }
        cout << "\n";
    }
}

//Function: main
int main() {

    //Declaration
    int ch;

    //Case-Switch: Calls Appropriate Function (if Necessary) based on User's Input Choice
    do {
        ch = menu();
        switch (ch) {
        case 1:
            insertQ();
            break;
        case 2:
            deleteQ();
            break;
        case 3:
            displayQ();
            break;
        case 4:
            return 0;
        //Error Handler - Handles Invalid Input from User
        default:
            cout << "\nInvalid choice\n";
            break;
        }
    } while (true);

    //return - Terminates the Program Successfully
    return 0;
}
