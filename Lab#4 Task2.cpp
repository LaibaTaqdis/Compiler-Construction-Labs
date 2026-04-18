#include <iostream>
using namespace std;

struct Symbol
{
    string name;
    string type;
    string value;
};

int main()
{
    Symbol table[10];
    int n;
    
    cout << "========== SYMBOL TABLE WITH LOOKUP ==========\n";
    cout << "How many variables do you want to enter? ";
    cin >> n;
    
    // Input phase
    for(int i = 0; i < n; i++)
    {
        cout << "\n--- Entry " << (i+1) << " ---\n";
        cout << "Enter data type: ";
        cin >> table[i].type;
        
        cout << "Enter variable name: ";
        cin >> table[i].name;
        
        cout << "Enter value: ";
        cin >> table[i].value;
    }
    
    // Display symbol table
    cout << "\n----------------------------------------\n";
    cout << "         SYMBOL TABLE (CREATED)\n";
    cout << "----------------------------------------\n";
    cout << "Name\t\tType\t\tValue\n";
    cout << "----------------------------------------\n";
    
    for(int i = 0; i < n; i++)
    {
        cout << table[i].name << "\t\t" 
             << table[i].type << "\t\t" 
             << table[i].value << endl;
    }
    cout << "----------------------------------------\n";
    
    // LOOKUP OPERATION
    char choice;
    do
    {
        string searchName;
        bool found = false;
        
        cout << "\n========== LOOKUP OPERATION ==========\n";
        cout << "Enter identifier name to search: ";
        cin >> searchName;
        
        // Sequential search
        for(int i = 0; i < n; i++)
        {
            if(table[i].name == searchName)
            {
                cout << "\n? IDENTIFIER FOUND!\n";
                cout << "----------------------------------------\n";
                cout << "Name: " << table[i].name << endl;
                cout << "Type: " << table[i].type << endl;
                cout << "Value: " << table[i].value << endl;
                cout << "----------------------------------------\n";
                found = true;
                break;
            }
        }
        
        if(!found)
        {
            cout << "\n? ERROR: Identifier \"" << searchName << "\" not found in symbol table!\n";
        }
        
        cout << "\nDo you want to search another identifier? (y/n): ";
        cin >> choice;
        
    } while(choice == 'y' || choice == 'Y');
    
    cout << "\nThank you for using Symbol Table Lookup!\n";
    
    return 0;
}
