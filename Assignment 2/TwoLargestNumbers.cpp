/*Kyle Moore
  Assignment 2 Problem 3
  Last Edited: Monday, March 23, 2026
  TwoLargestNumbers.cpp: This Program will prompt the user to enter the number of elements in the list, and the values of each element.
                         Then, it will find the two largest numbers in the list and display it to the user.*/

                         //Preprocessor Directives
#include <iostream>   //Library for Input & Output Functions
#include <vector>     //Library for Vectors - Arrays where size can change during program runtime

using namespace std;



//Function: TwoLargest
void TwoLargest(vector<int> A) {

    //Function Declarations
    int large_1 = A[0];
    int large_2 = A[0];

    int n = A.size();
    for (int i = 1; i < n; i++) {
        if (A[i] > large_1) {
            large_2 = large_1;
            large_1 = A[i];
        }
        else if (A[i] > large_2 || large_1 == large_2) {
            large_2 = A[i];
        }
    }

    //Displays Two Largest Values of the List to User
    cout << "\nThe two largest numbers in the list are " << large_1 << " and " << large_2 << ".\n";
}



//Function: main
int main() {

    //Declarations
    int n;

    //Prompt User to Enter Length of the List
    cout << "Enter the length of the list: ";
    cin >> n;
    cout << "\n";

    vector<int> A(n);     //Vector Declaration

    //for Loop - Prompts User to Enter Value of Each Element in List
    for (int i = 0; i < n; i++) {
        cout << "Enter a number for item " << i + 1 << " of the list: ";
        cin >> A[i];
    }

    //Function Call: TwoLargest
    TwoLargest(A);

    //Displays and Signals End of Program Notice to User
    cout << "\n\n\n\nThis program has successfully ended. Thank you for using it. Goodbye!\n\n\n\a";

    //return - Terminates the Program Successfully
    return 0;
}





//Notes: Vector array is a dynamic array (not a static array), where the size of the vector can change during program runtime.