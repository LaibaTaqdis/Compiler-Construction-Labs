#include <iostream>
#include <stack>
#include <string>
using namespace std;

string input;
int i = 0;

void error()
{
    cout << "String Rejected (Syntax Error)" << endl;
    exit(0);
}

void match(char c)
{
    if(input[i] == c)
        i++;
    else
        error();
}

int main()
{
    cout << "Laiba Taqdis" << endl;
	cout << "Enter input string: ";
    cin >> input;
    
    
    input = input + "$";
    
    
    stack<char> parseStack;
    parseStack.push('$');
    parseStack.push('S');  
    
    
	cout << "\nStep-by-step parsing:" << endl;
    cout << endl;
    
   
    while(!parseStack.empty())
    {
        
        cout << "Stack: ";
        stack<char> temp = parseStack;
        string stackStr = "";
        while(!temp.empty())
        {
            stackStr = temp.top() + stackStr;
            temp.pop();
        }
        cout << stackStr;
        
        cout << "\tInput: " << input.substr(i) << endl;
        
        char top = parseStack.top();
        char currentInput = input[i];
        
      
        if(top == currentInput)
        {
            if(top == '$')
            {
                cout << "\nString Accepted" << endl;
                return 0;
            }
            cout << "Match " << top << endl;
            match(top);
            parseStack.pop();
        }
        
        else if(top == 'S')
        {
            parseStack.pop();
            
            
            if(currentInput == 'a')
            {
                
                parseStack.push('b');
                parseStack.push('S');
                parseStack.push('a');
                cout << "Apply S ? aSb" << endl;
            }
            else if(currentInput == 'b' || currentInput == '$')
            {
               
                cout << "Apply S ? e" << endl;
            }
            else
            {
                error();
            }
        }
        
        else
        {
            error();
        }
    }
    
    return 0;
}
