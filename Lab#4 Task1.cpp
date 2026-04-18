#include <iostream>
using namespace std;

struct Symbol
{
    string name;
    string type;
    string value;
    int size;  // Memory size in bytes
};

int main()
{
    Symbol table[10];
    int n;
    
    cout << "========== SYMBOL TABLE WITH MEMORY SIZE ==========\n";
    cout << "How many variables do you want to enter? ";
    cin >> n;
    
    // Input phase
    for(int i = 0; i < n; i++)
    {
        cout << "\n--- Entry " << (i+1) << " ---\n";
        cout << "Enter data type (int/float/char): ";
        cin >> table[i].type;
        
        cout << "Enter variable name: ";
        cin >> table[i].name;
        
        cout << "Enter value: ";
        cin >> table[i].value;
        
        // Automatically determine memory size based on data type
        if(table[i].type == "int")
        {
            table[i].size = 4;
        }
        else if(table[i].type == "float")
        {
            table[i].size = 4;
        }
        else if(table[i].type == "char")
        {
            table[i].size = 1;
        }
        else
        {
            table[i].size = 0;  // Unknown type
            cout << "Warning: Unknown data type, size set to 0\n";
        }
    }
    
    // Display phase
    cout << "\n================================================\n";
    cout << "                SYMBOL TABLE\n";
    cout << "================================================\n";
    cout << "Name\t\tType\t\tValue\t\tSize(bytes)\n";
    cout << "------------------------------------------------\n";
    
    for(int i = 0; i < n; i++)
    {
        cout << table[i].name << "\t\t" 
             << table[i].type << "\t\t" 
             << table[i].value << "\t\t" 
             << table[i].size << endl;
    }
    cout << "================================================\n";
    
    return 0;
}
