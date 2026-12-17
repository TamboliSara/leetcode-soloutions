# RPPS - Rating 1190

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Repeating Pairs

You are given a string $S$ consisting of lowercase English letters.

For every two adjacent characters in $S$, consider the pair they form. For example, the string `abca` contains the pairs `ab`, `bc`, and `ca`.

A pair is called **repeating** if it appears at least twice in the string.

Find the **number of distinct repeating pairs** in $S$.

For example, in `ababcabc`, the pair `ab` appears $3$ times and `bc` appears $2$ times, so the answer is $2$.

### Input Format
- The first line contains the string $S$.
### Output Format
- Print a single integer — the number of distinct consecutive character pairs that appear more than once.
### Constraints
- $1 \le |S| \le 10^5$
- $S$ consists only of lowercase English letters.
### Sample 1:
Input
Output
```
ababcabc
```
```
2
```
### Explanation:

The consecutive pairs are:

`ab`, `ba`, `ab`, `bc`, `ca`, `ab`, `bc`

The pair `ab` appears $3$ times and `bc` appears $2$ times.

Therefore, there are **2** distinct repeating pairs.

### Sample 2:
Input
Output
```
aaaa
```
```
1
```
### Explanation:

The consecutive pairs are:

`aa`, `aa`, `aa`

Only the pair `aa` appears more than once.

Therefore, the answer is **1**.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T11:50:51.932Z  

```cpp
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    // Optimize input/output operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string S;
    if (!(cin >> S)) return 0;
    int N = S.length();
    
    if (N < 2) {
        cout << 0 << "\n";
        return 0;
    }
    
    // Frequency array of size 676 (26 * 26 possible character pairs)
    vector<int> freq(676, 0);
    for (int i = 0; i < N - 1; i++) {
        int code = (S[i] - 'a') * 26 + (S[i + 1] - 'a');
        freq[code]++;
    }
    
    int count = 0;
    for (int i = 0; i < 676; i++) {
        if (freq[i] > 1) {
            count++;
        }
    }
    
    // Print the final answer using cout
    cout << count << "\n";
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/RPPS)