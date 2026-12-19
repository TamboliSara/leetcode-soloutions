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
