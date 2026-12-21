# HSH05 - Rating 950

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Count Beautiful Pairs

You have an array $A$ of $N$ integers. A pair of indices $(i, j)$ is called Beautiful if $A_i = A_j^2$ and $1 \leq i \lt j \leq N$.

Count the number of Beautiful Pairs in the given array.

### Task

Try to solve this problem in $N$ time complexity with Hash array.

### Input Format
- The first line of the input contains a single integer $N$, denoting the length of array $A$.
- The second line of the input contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — denoting the array $A$.
### Output Format
- $2 \leq N \leq 10^5$
- $1 \leq A_i \leq 10^4$
### Sample 1:
Input
Output
```
4
4 4 2 2
```
```
4
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T18:29:44.132Z  

```cpp
#include<bits/stdc++.h>
using namespace std;

// Extra 1 because 0-based indexing in C++
const int MX = 1e4 + 1;

int main() {
    int n; 
    cin >> n;

    int a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int Hash[MX] = {0};

    int ans = 0;
    for(int i = 0; i < n; i++) {
        // If a[i] * a[i] exceeds the max, discard it
        if(a[i] * a[i] < MX) { 
            ans += Hash[a[i] * a[i]];
        }
        Hash[a[i]]++;
    }

    cout << ans;

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/HSH05)