#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.length();
        int flag = 0;

        // Check each day's log (pairs of 2 characters)
        for (int i = 0; i < n; i += 2) {
            if (s[i] == s[i + 1]) {
                flag = 1;
                break;
            }
        }

        if (flag == 1)
            cout << "no\n";
        else
            cout << "yes\n";
    }
    return 0;
}