#include <iostream>
#include <string>
using namespace std;

void findLargestOddSubstring(string num) {
    int len = num.size();
    int m = 0, flag = 0; // Initialize flag to 0
    
    for(int i = 0; i < len; i++)
    {
        if((num[i] - '0') % 2 == 1) // Convert char to int
        {
            m = i;
            flag = 1;
        }
    }
    
    if(flag == 1)
    {
        string result = num.substr(0, m + 1);
        cout << result << endl;
    }
    else
    {
        cout << "-1" << endl;
    }
}