#include <bits/stdc++.h>
using namespace std;

int main() {
    int t=0;
    cin>>t;
    cin.ignore();
    while(t>0)
    {
        string s;
        getline(cin,s);
        int n=s.size();
        int a=0;
        for(int i=0;i<n;i++)
        {
            char ch=s[i];
            if(ch=='a')
                a++;  
        }
        int max_count = max(a, n - a);
        cout << n - max_count << endl;
        t--;
    }
}
