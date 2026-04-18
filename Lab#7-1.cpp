#include <iostream>
#include <string>
using namespace std;

string input;
int indexPos = 0;
char choice;
bool error = false;  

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
        error = true;  
    }
}

void S()  
{
    if(!error && input[indexPos] == 'a')  
    {
        match('a');
        if(!error) S();  
        if(!error) match('b');
    }
   
}

int main()
{
    cout << "Laiba Taqdis\n";
    cout << "Task 1: S ? a S b | e\n\n";
    
    do {
        cout << "Enter expression: ";
        cin >> input;
        indexPos = 0;
        error = false;  
        
        S();
        
        if(!error && indexPos == input.length())
            cout << "String Accepted\n";
        else if(!error)
            cout << "String Rejected\n";
        
        
        cout << "Want to continue? (y/n): ";
        cin >> choice;
        cout << endl;
        
    } while(choice == 'y' || choice == 'Y');
}
