# PREP69 - Rating 1080

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Remove Duplicates

You are given an array $A_1, A_2, \dots, A_N$ of length $N$ sorted in **non-decreasing** order. Your task is to remove all the duplicates and find the sorted **increasing** array of distinct elements consisting of all distinct elements present in $A$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first line of each test case contains an integer $N$ - the length of the array $A$.
- The second line of each test case contains $N$ space-separated integers $A_1,A_2,\ldots,A_N$.
### Output Format

For each test case, output two lines:

- The first line should contain a single integer $M$ - the size of the array.
- The second line should contain $M$ space-separated integers denoting the elements of the array.
### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 10^5$
- $1 \leq A_i \leq 10^9$
- The sum of $N$ over all test cases won't exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
3
2
5 10
4
1 5 5 10
5
4 4 6 6 8

```
```
2
5 10 
3
1 5 10 
3
4 6 8 

```
### Explanation:

 **Test case $1$** : Distinct elements will be $5$, $10$. So the array will be $[5, 10]$.

 **Test case $2$** : Distinct elements will be $1$, $5$, $10$. So the array will be $[1, 5, 10]$.

 **Test case $3$** : Distinct elements will be $4$, $6$, $8$. So the array will be $[4, 6, 8]$.

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T10:44:44.591Z  

```cpp
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int N;
    cin >> N;
    
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    
    // Using a pointer-like logic to filter distinct elements
    vector<int> distinct;
    for (int i = 0; i < N; i++) {
        // Since the array is sorted, a duplicate will always be adjacent to its previous element
        if (i == 0 || A[i] != A[i - 1]) {
            distinct.push_back(A[i]);
        }
    }
    
    // Output the size and the distinct elements
    cout << distinct.size() << '\n';
    for (int i = 0; i < distinct.size(); i++) {
        cout << distinct[i] << (i == distinct.size() - 1 ? "" : " ");
    }
    cout << '\n';
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PREP69)