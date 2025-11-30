// Valid Parentheses: Check whether a given string of brackets is valid using a stack<char>.
#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isValid(string s) {
    stack<char> st;

    for (char c : s) {
        //pushing the opening bracket into the stack
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } 
        else {
            // If stack is empty but we have a closing bracket it's invalid
            if (st.empty()) return false;
            char top = st.top(); //Look at the most recent opening bracket
            
            // Check if the closing bracket matches the top opening bracket
            if ((c == ')' && top == '(') || 
                (c == '}' && top == '{') || 
                (c == ']' && top == '[')) {
                st.pop(); // Match found, remove the opening bracket
            } 
            else {
                return false; // Mismatch
            }
        }
    }
    return st.empty(); //empty stack = all brackets are correctly matching
}

int main() {
    string input = "{[()]}"; // Hardcoding the INPUT
    
    if (isValid(input)) {
        cout << input << " is Valid" << endl;
    } 
    else {
        cout << input << " is Invalid" << endl;
    }
}