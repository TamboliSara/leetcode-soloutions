# SESO05 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Miscellaneous Linear Search

Given **n** pairs of integers, write a program to check if there exists any pair that contains both integers **a** and **b** in any order.

### Input Format
- The first line contains an integer $n$, the number of pairs.
- The next $n$ lines each contain two space-separated integers representing a pair.
- The last line contains two integers $a$ and $b$.
### Output Format
- Print **"Yes"** if there exists any pair that contains both integers a and b in any order.
- Print **"No"** if no such pair exists.
### Sample 1:
Input
Output
```
4
2 3
4 5
3 5
1 7
5 3
```
```
Yes
```
### Sample 2:
Input
Output
```
4
2 3
4 5
3 5
1 7
5 9
```
```
No
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T09:56:48.009Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<int> a;
    vector<int> b;
    
    for(int i = 0; i < n; i++){
        int x, y;
        cin >> x >> y;
        a.push_back(x);
        b.push_back(y);
    }
    
    bool found = false;
    int target_x, target_y;
    cin >> target_x >> target_y;
    
    for(int i = 0; i < n; i++){
        if(
            (a[i] == target_x && b[i] == target_y) || 
            (b[i] == target_x && a[i] == target_y)
        ) {
            found = true;
        }
    }
    
    if(found) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SESO05)