# TITLECASE - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Convert String to Title Case

Given a string `S` consisting of only lowercase and uppercase English letters and spaces, your task is to convert it into title case. In title case, the first letter of each word is capitalized while the rest are in lowercase, except for words that are entirely in uppercase (considered as acronyms), which should remain unchanged.

 **Note:** 

- Words are defined as contiguous sequences of English letters separated by spaces.
- Acronyms are words that are entirely in uppercase and should remain unchanged.
- Assume the input does not contain leading, trailing, or multiple spaces between words.
### Input Format
- The first line contains a single integer `T`, the number of test cases.
- Each of the next `T` lines contains a string `S`.
### Output Format

For each test case, print a single line containing the string `S` converted into title case.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq |S| \leq 1000$, where $|S|$ is the length of the string.
### Sample 1:
Input
Output
```
5
hello world
this is a CODECHEF problem
WELCOME to the JUNGLE
the quick BROWN fOx
programming in PYTHON
```
```
Hello World
This Is A CODECHEF Problem
WELCOME To The JUNGLE
The Quick BROWN Fox
Programming In PYTHON
```
### Explanation:
- In the first test case, each word is capitalized as they are not acronyms.
- In the second test case, "CODECHEF" is an acronym and remains in uppercase.
- In the third test case, "WELCOME" and "JUNGLE" are considered acronyms.
- In the fourth test case, "BROWN" is an acronym, while the rest of the words follow the title case rule.
- In the fifth test case, "PYTHON" is an acronym, and the rest of the string is converted to title case.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T06:36:32.389Z  

```cpp
#include <iostream>
#include <sstream>
#include <string>
#include <cctype>

using namespace std;

void solve() {
    string s;
    getline(cin, s);
    
    stringstream ss(s);
    string word;
    string result = "";
    
    while (ss >> word) {
        // Check if the word is an acronym (all uppercase)
        bool isAcronym = true;
        for (char c : word) {
            if (!isupper(c)) {
                isAcronym = false;
                break;
            }
        }
        
        if (!isAcronym) {
            // Capitalize first letter and lowercase the rest
            word[0] = toupper(word[0]);
            for (size_t i = 1; i < word.length(); i++) {
                word[i] = tolower(word[i]);
            }
        }
        
        result += word + " ";
    }
    
    // Remove the trailing space
    if (!result.empty()) {
        result.pop_back();
    }
    
    cout << result << "\n";
}

int main() {
    int t;
    cin >> t;
    cin.ignore(); // Clear the newline after integer input
    
    while (t--) {
        solve();
    }
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TITLECASE)