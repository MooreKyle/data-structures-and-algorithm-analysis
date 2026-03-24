/*Kyle Moore
  Assignment 2 Problem 1
  Last Edited: Monday, March 23, 2026
  SelectionSortAlgorithm.cpp: This program will prompt the user to enter the desired size of an array to sort, followed by the desired values
                              for the array. Then, it will display the unsorted and sorted variants of the array to the user.*/

//Preprocessor Directives
#include <iostream>     //Library for Input & Output Functions

using namespace std;



//Function: SelectionSort
void SelectionSort(int A[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (A[j] > A[maxIndex]) {
                maxIndex = j;
            }
        }
        int tmp = A[i];
        A[i] = A[maxIndex];
        A[maxIndex] = tmp;
    }
}



//Function: main
int main() {

    //Declarations
    int n;

    //Prompt User for Number of array Values
    cout << "Enter the size of the array: ";
    cin >> n;

    //Declaration - Pointer Variable A. Type int* Enables Holding Array of Integers.
    int* A = new int[n];

    //Prompt User for Values for array Elements
    cout << "Enter the values for each array element:\n";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    //for loop - Cycles Through & Displays the array Values Entered in Order (Unsorted)
    cout << "Unsorted array: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }

    //Function Call: SelectionSort
    SelectionSort(A, n);

    //for loop - Cycles Through & Displays the array Values Entered in Descending Order (Sorted)
    cout << "\nSorted array: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }

    //Deallocate Memory Used for array as Safety Measure & for Convenience (ie: Use Less RAM, Prevent Memory Leaks, etc.)
    delete[] A;     //Useful as this Dynamically-Allocated array is no longer used in this program.

    //Displays and Signals End of Program Notice to User
    cout << "\n\n\n\n\nThis program has successfully ended. Thank you for using it. Goodbye!\n\n\n\a";

    //return - Terminates the Program Successfully
    return 0;
}





//Note: The declaration of int A[n] produces an error.

//Other Notes: j < n     is equivalent to j <= n - 1
//             i < n - 1 is equivalent to i <= n - 2





//Unused Content

//#include <vector>       //Library for Vectors - Arrays Where Size can Change During Program Runtime