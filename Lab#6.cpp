#include <iostream>
#include <string>
using namespace std;

string input;
int indexPos = 0;
char choice;  // YOUR ADDITION (kept)

void S();

void match(char expected)
{
    if(input[indexPos] == expected)
    {
        indexPos++;
    }
    else
    {
        cout << "Syntax Error\n";
        exit(0);
    }
}

void S()  // S ? a S b | e
{
    if(input[indexPos] == 'a')
    {
        match('a');
        S();
        match('b');
    }
    // e production: do nothing
}

int main()
{
    cout << "Laiba Taqdis\n";
    cout << "Task 1: S ? a S b | e\n\n";
    
    do {  // YOUR ADDITION (kept)
        cout << "Enter expression: ";
        cin >> input;
        indexPos = 0;
        
        S();
        
        if(indexPos == input.length())
            cout << "String Accepted\n";
        else
            cout << "String Rejected\n";
        
        cout << "Want to continue? (y/n): ";  // YOUR ADDITION (kept)
        cin >> choice;                         // YOUR ADDITION (kept)
        cout << endl;                          // YOUR ADDITION (kept)
        
    } while(choice == 'y' || choice == 'Y');    // YOUR ADDITION (kept)
}
