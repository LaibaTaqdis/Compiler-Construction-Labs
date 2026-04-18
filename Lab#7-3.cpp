#include <iostream>
#include <string>
using namespace std;

string input;
int indexPos = 0;
char choice;  

void E();
void Eprime();
void T();
void Tprime();
void F();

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

void E()  
{
    T();
    Eprime();
}

void Eprime()  
{
    if(input[indexPos] == '+')
    {
        match('+');
        T();
        Eprime();
    }
    else if(input[indexPos] == '-')
    {
        match('-');
        T();
        Eprime();
    }
    
}

void T()  
{
    F();
    Tprime();
}

void Tprime()  
{
    if(input[indexPos] == '*')
    {
        match('*');
        F();
        Tprime();
    }
    else if(input[indexPos] == '/')
    {
        match('/');
        F();
        Tprime();
    }
    // e production: do nothing
}

void F()  // F ? i | (E)
{
    if(input[indexPos] == 'i')
    {
        match('i');
    }
    else if(input[indexPos] == '(')
    {
        match('(');
        E();
        match(')');
    }
    else
    {
        cout << "Syntax Error\n";
        exit(0);
    }
}

int main()
{
    cout << "Laiba Taqdis\n";
    cout << "Task 3: E ? T E', E' ? + T E' | - T E' | e, T ? F T', T' ? * F T' | / F T' | e, F ? i | (E)\n\n";
    
    do {  
        cout << "Enter expression (use 'i' for identifier): ";
        cin >> input;
        indexPos = 0;
        
        E();
        
        if(indexPos == input.length())
            cout << "String Accepted\n";
        else
            cout << "String Rejected\n";
        
        cout << "Want to continue? (y/n): ";  
        cin >> choice;                         
        cout << endl;                         
        
    } while(choice == 'y' || choice == 'Y');    
}
