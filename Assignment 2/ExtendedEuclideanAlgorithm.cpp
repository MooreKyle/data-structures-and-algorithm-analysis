/*Kyle Moore
  Assignment 2 Problem 2
  Last Edited: Monday, March 23, 2026
  ExtendedEuclideanAlgorithm.cpp: This program will prompt the user to enter two integers. Then, it will calculate and display their Greatest Common Divisor (GCD)
                                  using the Extended Euclidean Algorithm (EEA).*/

//Preprocessor Directives
#include <iostream>

using namespace std;



//Function: EEA
void EEA(int a, int b) {     //Takes Two Integers as Arguments for the Function

    //Function Declarations
    int s = 0, old_s = 1, t = 1, old_t = 0, r = b, old_r = a;
    int tmp_r, tmp_s, tmp_t;

    //while Loop: Error Handler - Prevents Divide by 0 Error
    while (r != 0) {     //Sentinel Value/Variable
        int q = old_r / r;

        tmp_r = r;     
        r = old_r - q * r;
        old_r = tmp_r;

        tmp_s = s;
        s = old_s - q * s;
        old_s = tmp_s;

        tmp_t = t;
        t = old_t - q * t;
        old_t = tmp_t;
    }

    //Display GCD to User
    cout << "\nGCD = " << old_r << "\n";
}



int main() {

    //Declarations
    int a, b;

    //Prompt User to Enter Two Integers
    cout << "Please enter two integers: \n";
    cin >> a >> b;

    //Function Call: EEA
    EEA(a, b);

    //Displays and Signals End of Program Notice to User
    cout << "\n\n\nTThis program has successfully ended. Thank you for using it. Goodbye!\n\n\n\a";

    //return - Terminates the Program Successfully
    return 0;
}
