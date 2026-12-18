#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s; // Read the known letters string first

    int arr[26] = {0}; // Initialize all 26 counts to 0
    for (char ch : s) {
        int num = ch - 'a'; // Map 'a'-'z' to 0-25
        arr[num]++;
    }

    int t;
    cin >> t;
    while (t--) {
        string s2;
        cin >> s2; // Read each test word

        int flag = 0;
        for (char ch : s2) {
            int num = ch - 'a';
            if (arr[num] == 0) { // Character is NOT in s
                flag = 1;
                break;
            }
        }

        if (flag == 1)
            cout << "No\n";
        else
            cout << "Yes\n";
    }

    return 0;
}

