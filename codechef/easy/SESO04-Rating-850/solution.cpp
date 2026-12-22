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
