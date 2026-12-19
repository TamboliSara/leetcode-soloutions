#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s, r;
        cin >> s >> r;
        int count = 0;
        for(int i = 0; i < n; i++) {
            char ch1 = s[i];
            char ch2 = r[i];
            if(ch1 != ch2)
                count++;
        }
        // If the number of changes is even, bulb stays ON (1)
        // If the number of changes is odd, bulb turns OFF (0)
        if(count % 2 == 0)
            cout << "1" << "\n";
        else
            cout << "0" << "\n";
    }
    return 0;
}