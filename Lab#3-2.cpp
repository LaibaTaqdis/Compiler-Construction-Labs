#include <iostream>  // Library for input/output
using namespace std; // So we can use cin/cout without std::

int main() {                 // Program starts here
    string s;                // Create a box called 's' to store our text
    cin >> s;                // Take whatever user types and put it in 's' box

    int state = 0;           // We start at state 0 (beginning)

    for (char c : s) {       // Look at each letter (c) in our text, ONE BY ONE
        
        if (state == 0) {             // STATE 0: Just starting
            if (c == '1')               // If first letter is '1'
                state = 1;                // Move to state 1 (good start!)
            else                        // If first letter is '0' 
                state = 2;                // Move to state 2 (dead end ??)
        }
        
        else if (state == 1) {         // STATE 1: Started with 1 (good so far)
            if (c == '0')                // If current letter is '0'
                state = 3;                // Move to state 3 (ends with 0 - GOOD!)
            // else                       // If letter is '1'
            // stay in state 1              // Stay in state 1 (still good, but doesn't end with 0)
        }
        
        else if (state == 2) {         // STATE 2: Dead state (started with 0)
            // stay in state 2 forever     // Once you mess up, you can never recover!
            // Nothing can save you now ??
        }
        
        else if (state == 3) {         // STATE 3: Currently ends with 0 (GOOD!)
            if (c == '1')                // If next letter is '1'
                state = 1;                // Go back to state 1 (no longer ends with 0)
            // else                       // If next letter is '0'
            // stay in state 3              // Stay in state 3 (still ends with 0)
        }
    }

    // After checking ALL letters:
    if (state == 3)                    // If we ended in state 3 (ends with 0 AND started with 1)
        cout << "Accepted";              // Print "Accepted"
    else                                // If we ended in any other state
        cout << "Rejected";              // Print "Rejected"
    
    return 0;           // Program ended successfully
}