#include <iostream>  // Library for input/output
using namespace std; // So we can use cin/cout without std::

int main() {                 // Program starts here
    string input;            // Create a box called 'input' to store our text
    cin >> input;            // Take whatever user types and put it in 'input' box

    int state = 0;           // We start at state 0 (means: haven't seen any 0 yet)

    for (char c : input) {   // Look at each letter (c) in our text, ONE BY ONE
                             
        if (state == 0) {             // If we are in state 0 (no 0 seen yet)
            if (c == '0')              // If current letter is '0'
                state = 1;              // Move to state 1 (found a 0!)
            // else state = 0           // If letter is '1', stay in state 0
        }
        
        else if (state == 1) {         // If we are in state 1 (already found a 0)
            // Do nothing! Stay in state 1 forever
            // Once we find a 0, we don't care what comes next
        }
    }

    // After checking ALL letters:
    if (state == 1)                    // If we ended in state 1 (found at least one 0)
        cout << "Accepted";              // Print "Accepted"
    else                                // If we ended in state 0 (never found a 0)
        cout << "Rejected";              // Print "Rejected"
    
    return 0;           // Program ended successfully
}