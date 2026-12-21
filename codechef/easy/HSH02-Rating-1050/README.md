# HSH02 - Rating 1050

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Count Beautiful Pairs

You have an array $A$ of $N$ integers. A pair of indices $(i, j)$ is called Beautiful if $A_i = A_j^2$ and $1 \leq i \lt j \leq N$.

Count the number of Beautiful Pairs in the given array.

### Task

Try to solve this problem in $N^2$ time complexity.

### Input Format
- The first line of the input contains a single integer $N$, denoting the length of array $A$.
- The second line of the input contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — denoting the array $A$.
### Output Format

Output the number of Beautiful Pairs in the given array $A$.

### Constraints
- $2 \leq N \leq 10^3$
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
### Sample 2:
Input
Output
```
3
1 2 2 
```
```
0
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T17:59:50.108Z  

```cpp
#include<bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    cin >> n;

    int a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int count=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(a[i]==a[j]*a[j])
                count++;
        }
    }
    cout<<count;

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/HSH02)