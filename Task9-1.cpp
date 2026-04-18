#include <iostream>
#include <stack>
#include <vector>
#include <map>
#include <string>

using namespace std;

int main() {
    // Action Table
    map<int, map<string, string>> action;
    
    action[0]["a"] = "s3";
    action[0]["b"] = "s4";
    
    action[1]["$"] = "acc";
    
    action[2]["c"] = "s6";
    action[2]["d"] = "s7";
    
    action[3]["a"] = "s3";
    action[3]["b"] = "s4";
    
    action[4]["a"] = "r4";
    action[4]["b"] = "r4";
    action[4]["c"] = "r4";
    action[4]["d"] = "r4";
    action[4]["$"] = "r4";
    
    action[5]["$"] = "r2";
    
    action[6]["c"] = "s6";
    action[6]["d"] = "s7";
    
    action[7]["a"] = "r6";
    action[7]["b"] = "r6";
    action[7]["c"] = "r6";
    action[7]["d"] = "r6";
    action[7]["$"] = "r6";
    
    action[8]["a"] = "r3";
    action[8]["b"] = "r3";
    action[8]["c"] = "r3";
    action[8]["d"] = "r3";
    action[8]["$"] = "r3";
    
    action[9]["a"] = "r5";
    action[9]["b"] = "r5";
    action[9]["c"] = "r5";
    action[9]["d"] = "r5";
    action[9]["$"] = "r5";
    
    // Goto Table
    map<int, map<string, int>> goTo;
    
    goTo[0]["S"] = 1;
    goTo[0]["A"] = 2;
    goTo[2]["B"] = 5;
    goTo[3]["A"] = 8;
    goTo[6]["B"] = 9;
    
    // Production lengths
    map<int, int> prodLen;
    prodLen[1] = 1;  // S' ? S
    prodLen[2] = 2;  // S ? A B
    prodLen[3] = 2;  // A ? a A
    prodLen[4] = 1;  // A ? b
    prodLen[5] = 2;  // B ? c B
    prodLen[6] = 1;  // B ? d
    
    // Input
    vector<string> input;
    string symbol;
    
     cout << "Laiba Taqdis" <<endl;
	 cout << "Enter input string (space separated, end with $): ";
    while (cin >> symbol) {
        input.push_back(symbol);
        if (symbol == "$") break;
    }
    
    stack<int> st;
    st.push(0);
    int i = 0;
    
    cout << "\n=== Parsing Steps ===\n";
    
    while (true) {
        int state = st.top();
        string curr = input[i];
        
        string act = action[state][curr];
        
        if (act == "") {
            cout << "Error: Invalid input at symbol " << curr << endl;
            break;
        }
        
        if (act[0] == 's') {
            int nextState = stoi(act.substr(1));
            st.push(nextState);
            cout << "Shift '" << curr << "', push state " << nextState << endl;
            i++;
        }
        else if (act[0] == 'r') {
            int prodNo = stoi(act.substr(1));
            int len = prodLen[prodNo];
            
            for (int j = 0; j < len; j++) {
                st.pop();
            }
            
            int topState = st.top();
            string lhs;
            
            if (prodNo == 1 || prodNo == 2) lhs = "S";
            else if (prodNo == 3 || prodNo == 4) lhs = "A";
            else lhs = "B";
            
            st.push(goTo[topState][lhs]);
            
            cout << "Reduce by production " << prodNo << ", push state " << st.top() << endl;
        }
        else if (act == "acc") {
            cout << "Input Accepted" << endl;
            break;
        }
    }
    
    return 0;
}
