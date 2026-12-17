# FTTM - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Find the Term

You are given a string $S$ and another string $T$.

Your task is to determine whether $T$ appears in $S$ as a **contiguous substring**.

The search is case-sensitive, so uppercase and lowercase letters are considered different.

Print `YES` if $T$ occurs in $S$; otherwise, print `NO`.

### Input Format
- The first line contains the string $S$.
- The second line contains the string $T$.
### Output Format
- Print `YES` if $T$ is present in $S$, Otherwise, print `NO`.
### Constraints
- $1 \le |S| \le 1000$
- $1 \le |T| \le 100$
- The search is case-sensitive.
### Sample 1:
Input
Output
```
The quick brown fox jumps over the lazy dog
brown
```
```
YES
```
### Explanation:

The string `brown` appears as a contiguous substring of $S$.

Therefore, the answer is `YES`.

### Sample 2:
Input
Output
```
Competitive Programming
programming
```
```
NO
```
### Explanation:

The search is case-sensitive. The string contains `Programming`, but not `programming`.

Therefore, the answer is `NO`.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T12:22:20.492Z  

```cpp
#include <iostream>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string S, T;
    // Use getline to handle strings with spaces
    if (!getline(cin, S)) return 0;
    if (!getline(cin, T)) return 0;
    
    // find() returns string::npos if the substring T is not found in S
    if (S.find(T) != string::npos) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/FTTM)