# MAXCONSECU - Rating 970

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:31:05.817Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t > 0) {
        int n;
        cin >> n;
        
        int total_sum = 0;
        int min_val = INT_MAX;

        for (int k = 0; k < n; k++) {
            int x;
            cin >> x;
            total_sum += x;
            if (x < min_val) {
                min_val = x;
            }
        }

        // Eliminate everyone except the player with the minimum value
        cout << total_sum - min_val << endl;
        t--;
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/MAXCONSECU)