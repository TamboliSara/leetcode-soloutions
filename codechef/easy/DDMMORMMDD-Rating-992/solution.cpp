#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        // Extract the first two 2-digit numbers and convert them to integers
        int first = stoi(s.substr(0, 2));
        int second = stoi(s.substr(3, 2));

        if (first > 12) {
            cout << "DD/MM/YYYY\n";
        } else if (second > 12) {
            cout << "MM/DD/YYYY\n";
        } else {
            cout << "BOTH\n";
        }
    }
    return 0;
}
