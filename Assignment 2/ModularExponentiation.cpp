/*Kyle Moore
  Assignment 2 Problem 4
  Last Edited: Monday, March 23, 2026
  ModularExponentiation.cpp: This program will implement and use Modular Exponentiation (ME) using the square and multiply approach as a function
                             which is called in main. It will prompt the user for a, k and n, and use a^k mod n. It will convert k to a binary
                             representation, K. Then, ME will be performed using a, k and n.*/

//Preprocessor Directives
#include <iostream>   //Library for Input & Output Functions
#include <vector>     //Library for Vectors - Arrays where size can change during program runtime

using namespace std;



//Function: BinaryK
vector<int> BinaryK(int k) {

    //Declarations/Assignment Statements
    vector<int> K;     //Vector Declaration - Dynamic Array: Can change in size during program runtime.
    int tmp = k;
    int i = 0;

    while (tmp > 0) {
        K.push_back(tmp % 2);
        tmp = (tmp - K[i]) / 2;
        i++;
    }

    return K;
}



//Function: ModularExpo
int ModularExpo(int a, vector<int> K, int n) {

    if (n == 1) {
        return 0;
    }

    int b = 1;
    if (K.empty()) {
        return b;
    }

    int A = a;
    if (K[0] == 1) {
        b = a;
    }

    for (int i = 1; i < K.size(); i++) {
        A = (A * A) % n;
        if (K[i] == 1) {
            b = (A * b) % n;
        }
    }

    return b;
}



//Function: main
int main() {

    //Declarations
    int a, k, n;

    //Prompt User to Enter Values for a, k and n
    cout << "Enter the value for a: ";
    cin >> a;
    cout << "Enter the value for k: ";
    cin >> k;
    cout << "Enter the value for n: ";
    cin >> n;

    //Function Call: BinaryK
    vector<int> K = BinaryK(k);

    //Function Call: ModularExpo
    int result = ModularExpo(a, K, n);

    //Display result to User
    cout << "\nThe resulting value is " << result << ".\n";

    //Displays and Signals End of Program Notice to User
    cout << "\n\n\n\nThis program has successfully ended. Thank you for using it. Goodbye!\n\n\n\a";

    //return - Terminates the Program Successfully
    return 0;
}
