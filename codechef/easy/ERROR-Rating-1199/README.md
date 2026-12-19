# ERROR - Rating 1199

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Chef and Feedback

Lots of geeky customers visit our chef's restaurant everyday. So, when asked to fill the feedback form, these customers represent the feedback using a binary string (i.e a string that contains only characters **'0'** and **'1'**.

Now since chef is not that great in deciphering binary strings, he has decided the following criteria to classify the feedback as **Good** or **Bad** :

If the string contains the substring **"010"** or **"101"**, then the feedback is **Good**, else it is **Bad**. Note that, to be **Good** it is not necessary to have both of them as substring.

So given some binary strings, you need to output whether according to the chef, the strings are **Good** or **Bad**.

### Input

The first line contains an integer **T** denoting the number of feedbacks. Each of the next **T** lines contains a string composed of only **'0'** and **'1'**.

### Output

For every test case, print in a single line **Good** or **Bad** as per the Chef's method of classification.

### Constraints
- **1** ≤ **T** ≤  **100** 
- **1** ≤  **|S|** ≤  **105** 
Sum of length of all strings in one test file will not exceed **6*106**.
### Sample 1:
Input
Output
```
2
11111110
10101010101010
```
```
Bad
Good
```
### Explanation:

 **Example case 1.** The string doesn't contain **010** or **101** as substrings.

 **Example case 2.** The string contains both **010** and **101** as substrings.

## Solution

**Language:** C++  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T14:19:26.413Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	cin.ignore();
	while(t--)
	{
	    string s,subs;
	    getline(cin,s);
	    int n=s.size();
	    int flag=0;
	    for(int i=0;i<n;i++)
	    {
	       if(i<=n-3)
	       {
	           subs=s.substr(i,3);
	           if(subs=="010" || subs=="101")
	           {
	                flag=1;
	            break;
	           }
	       }
	    }
	    if(flag==1)
	        cout<<"Good"<<endl;
	    else
	        cout<<"Bad"<<endl;
	}

}

```

---

[View on CodeChef](https://www.codechef.com/problems/ERROR)