# SESO04 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Linear Search in string

Given a string and a character as input, print the first position of the character in the string if it is present. If the character does not exist in the string, print " **-1** ".

### Input Format
- The first line contains a string.
- The second line contains a single character.
### Output Format
- Print the **first position** (0-based index) of the character in the string if it is present.
- Print " **-1** " if the character is not present in the string.
### Sample 1:
Input
Output
```
HelloHowYouDoing
w
```
```
7
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T11:22:15.246Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin,s);
    char ch;
    cin>>ch;
    int n=s.size(),flag=0;
    for(int i=0;i<n;i++)
    {
        char pos=s[i];
        if(pos==ch)
        {
            flag=1;
            cout<<i;
            break;
        }
    }
    if(flag==0)
        cout<<"-1";
}

```

---

[View on CodeChef](https://www.codechef.com/problems/SESO04)