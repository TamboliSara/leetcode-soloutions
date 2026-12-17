# MFRLE - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Most Frequent Letter

You are given a string $S$ containing uppercase and lowercase English letters, digits, spaces, and special characters.

Only the **alphabetic characters** in the string are considered. Letter case is ignored, so uppercase and lowercase forms of the same letter are treated as equal. For example, `A` and `a` represent the same letter.

Find the letter that appears most frequently in $S$.

If multiple letters have the same maximum frequency, choose the one that comes **first alphabetically**.

Print the answer as a lowercase letter.

### Input Format
- The first line contains the string $S$.
### Output Format
- Print a single lowercase letter — the most frequent alphabetic character in $S$.
### Constraints
- $1 \le |S| \le 10^5$
- $S$ may contain uppercase and lowercase English letters, digits, spaces, and special characters.
- $S$ contains at least one English alphabetic character.
### Sample 1:
Input
Output
```
Hello, World! 123
```
```
l
```
### Explanation:

Ignoring non-alphabetic characters and letter case, the string becomes `helloworld`.

The letter `l` appears $3$ times, which is more than any other letter.

Therefore, the answer is `l`.

### Sample 2:
Input
Output
```
zzYYxx
```
```
x
```
### Explanation:

After ignoring case, the letters `x`, `y`, and `z` each appear $2$ times.

Since `x` comes first alphabetically, the answer is `x`.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T12:03:58.261Z  

```cpp
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s;
    // Use getline instead of cin >> s because the input string can contain spaces
    getline(cin, s);

    int freq[26] = {0};

    // 1. Count frequencies of alphabetic characters
    for (char c : s) {
        if (isalpha(static_cast<unsigned char>(c))) {
            c = tolower(static_cast<unsigned char>(c));
            freq[c - 'a']++;
        }
    }

    // 2. Find the letter with the maximum frequency
    int max_freq = 0;
    char ans = 'a';

    for (int i = 0; i < 26; i++) {
        // Using strictly '>' automatically keeps the alphabetically first letter on ties
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            ans = 'a' + i;
        }
    }

    cout << ans << "\n";
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/MFRLE)