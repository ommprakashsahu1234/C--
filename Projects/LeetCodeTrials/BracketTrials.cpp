#include <iostream>
#include <stack>
using namespace std;

bool isValid(string s) {
    stack<char> stk;  // Stack to keep track of opening brackets
    for (char c : s) {
        // Push the opening brackets onto the stack
        if (c == '(' || c == '{' || c == '[') {
            stk.push(c);
        }
        // Check if the stack is empty or the top of the stack does not match the closing bracket
        else if (c == ')' && !stk.empty() && stk.top() == '(') {
            stk.pop();
        }
        else if (c == '}' && !stk.empty() && stk.top() == '{') {
            stk.pop();
        }
        else if (c == ']' && !stk.empty() && stk.top() == '[') {
            stk.pop();
        }
        else {
            return false; // Invalid case
        }
    }
    return stk.empty(); // If the stack is empty, the brackets are balanced
}

int main() {
    string bracket;
    cout << "Enter Bracket Text : " << endl;
    cin >> bracket;
    cout << isValid(bracket) << endl;

    return 0;
}
    