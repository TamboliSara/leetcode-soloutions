#include <iostream>
#include <stack>
#include <cctype>

using namespace std;

// Function to assign precedence values to operators
int getPrecedence(char op) {
    switch (op) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        default:
            return 0;
    }
}

string infixToPostfix(const string& infix) {
    stack<char> operatorStack;
    string postfix;

    for (char c : infix) {
        int precedence = getPrecedence(c);

        if (isalnum(c)) {
            // If it's an operand, add it to the output
            postfix.push_back(c);
        } else if (c == '(') {
            // Push opening brackets to the stack
            operatorStack.push(c);
        } else if (c == ')') {
            // Pop until corresponding '(' is found
            while (!operatorStack.empty() && operatorStack.top() != '(') {
                postfix.push_back(operatorStack.top());
                operatorStack.pop();
            }
            operatorStack.pop(); // Remove the '('
        } else {
            // For operators, pop higher or equal precedence operators from the stack
            while (!operatorStack.empty() && precedence <= getPrecedence(operatorStack.top())) {
                postfix.push_back(operatorStack.top());
                operatorStack.pop();
            }
            operatorStack.push(c);
        }
    }

    // Pop any remaining operators in the stack
    while (!operatorStack.empty()) {
        postfix.push_back(operatorStack.top());
        operatorStack.pop();
    }
    return postfix;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        string infixExpression;
        cin >> infixExpression;
        string postfixExpression = infixToPostfix(infixExpression);
        cout << postfixExpression << "\n";
    }

    return 0;
}