# STACK05 - Rating 1050

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Valid Parenthesis

A string of parentheses is considered valid if each opening parenthesis has a matching closing parenthesis and the pairs are properly nested. In a valid parenthesis string, every opening bracket '(' must have a corresponding closing bracket ')' that occurs after the opening bracket, and there must not be any extra or unpaired brackets.

Here are the rules for a string of parentheses to be valid:

- **Correct order** : Each closing parenthesis must correspond to the latest unmatched opening parenthesis.
- **Matching pairs** : For every opening parenthesis, there must be a closing parenthesis.

Let's look at some examples:

- `"()"` - This is valid because the only pair of parentheses correctly matches and is in the right order.
- `"()()"` - This is also valid. There are two separate but correct matches.
- `"(()())"` - Valid as well, since the inner pair is nested within the outer pair and they all match up.
- `"(())"` - The inner pair is nested within the outer pair, with both pairs being correctly matched.
- `")("` or `"("` or `")"` - All invalid because they contain either unmatched or improperly ordered parentheses.

The goal is to determine if parentheses (and optionally other brackets like curly braces and square brackets) in an expression are properly balanced. Check the sample test cases given below for expected input and output format.

Complete the code in the IDE to solve this problem.

### Sample 1:
Input
Output
```
3
((()))
()()()
(((())
```
```
((())) : true
()()() : true
(((()) : false
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:50:49.453Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

#define MAX_SIZE 101
char a[MAX_SIZE];
int top = -1;

void push(char ele){
    if(top<=MAX_SIZE-1){
        a[++top]=ele;
    }
    else{
        cout<<"Stack is full. Cannot push: "<<ele<<"\n";
    }
}

char pop(){
    if(top>=0){
        char ele = a[top];
        top--;
        return ele;
    }
    else{
        cout<<"Stack is empty. Cannot pop.\n";
        return '-1';
    }
}

bool isEmpty(){
    return top==-1;
}

bool isFull(){
    return top>=MAX_SIZE;
}

bool isMatchingPair(char open, char close) {
    return (open == '(' && close == ')');
}

bool isBalanced(string expression) {
    // Reset stack top for each test case
    top = -1; 
    
    for (int i = 0; i < expression.length(); i++) {
        char c = expression[i];
        if (c == '(') {
            push(c);
        } 
        else if (c == ')') {
            if (isEmpty()) {
                return false;
            }
            char topChar = pop();
            if (!isMatchingPair(topChar, c)) {
                return false;
            }
        }
    }
    return isEmpty(); // Stack should be empty if expression is balanced
}

int main(){
    int t;
    cin>>t;

    while(t--){
        string str;
        cin>>str;
        int n = str.length();
        cout<<str<<" : ";
        bool ans = isBalanced(str);
        if(ans)
            cout<<"true\n";
        else
            cout<<"false\n";
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/STACK05)