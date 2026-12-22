# SESO03 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Linear Search in array

Write a program to search for a specific element in an array and print " **Yes** " if the element is present, otherwise print " **No** ".

### Input Format
- The first line contains an integer $n$, the length of the array and $k$, the element to be search.
- The second line contains $n$ space-separated integers representing the elements of the array.
### Output Format
- Print " **Yes** " if the element $k$ is present in the array.
- Print " **No** " if the element $k$ is not present in the array.
### Sample 1:
Input
Output
```
8 1
3 5 1 4 5 6 5 6
```
```
Yes
```
### Sample 2:
Input
Output
```
3 4
1 2 3
```
```
No
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T11:11:53.459Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    int n, k;
    
    // Read the length of the array and the element to search
    cin >> n >> k;
    
    int arr[n];
    // Read the array elements correctly
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    bool found = false;
    // Search for the element
    for(int i = 0; i < n; i++) {
        if(arr[i] == k) {
            found = true;
            break;
        }
    }
    
    // Print the required output format
    if(found)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SESO03)