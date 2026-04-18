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
    int n, count = 0;
    
    cout << "========== SYMBOL TABLE WITH DUPLICATE HANDLING ==========\n";
    cout << "How many variables do you want to enter? ";
    cin >> n;
    
    cout << "\n??  Note: Duplicate variable names will be rejected!\n";
    
    // Input phase with duplicate checking
    for(int i = 0; i < n; i++)
    {
        string name, type, value;
        bool duplicate = false;
        
        cout << "\n--- Entry " << (i+1) << " ---\n";
        cout << "Enter data type: ";
        cin >> type;
        
        cout << "Enter variable name: ";
        cin >> name;
        
        // Check for duplicate BEFORE asking for value
        // This saves time if it's a duplicate
        for(int j = 0; j < count; j++)
        {
            if(table[j].name == name)
            {
                cout << "? ERROR: Duplicate identifier '" << name << "' already exists!\n";
                cout << "   ? This entry will be rejected.\n";
                duplicate = true;
                break;
            }
        }
        
        // Only ask for value if it's not a duplicate
        if(!duplicate)
        {
            cout << "Enter value: ";
            cin >> value;
            
            table[count].name = name;
            table[count].type = type;
            table[count].value = value;
            count++;
            cout << "   ? Identifier inserted successfully.\n";
        }
    }
    
    // Display final symbol table
    cout << "\n========================================================\n";
    cout << "              FINAL SYMBOL TABLE (UNIQUE ENTRIES)\n";
    cout << "========================================================\n";
    
    if(count == 0)
    {
        cout << "No valid entries in symbol table.\n";
    }
    else
    {
        cout << "Sr.No.\tName\t\tType\t\tValue\n";
        cout << "--------------------------------------------------------\n";
        
        for(int i = 0; i < count; i++)
        {
            cout << (i+1) << "\t" 
                 << table[i].name << "\t\t" 
                 << table[i].type << "\t\t" 
                 << table[i].value << endl;
        }
        cout << "========================================================\n";
        cout << "Total unique identifiers: " << count << endl;
    }
    
    return 0;
}
