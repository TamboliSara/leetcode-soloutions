#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n], b[n];
        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> b[i];
        }

        // Initialize and reset counters inside the test case loop
        int count_a = 0, max_a = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] != 0) {
                count_a++;
                max_a = max(max_a, count_a); // Updates even if array doesn't end with 0
            } else {
                count_a = 0; // Always resets when 0 is hit
            }
        }

        int count_b = 0, max_b = 0;
        for (int i = 0; i < n; i++) {
            if (b[i] != 0) {
                count_b++;
                max_b = max(max_b, count_b);
            } else {
                count_b = 0;
            }
        }

        if (max_a > max_b) {
            cout << "Om" << endl;
        } else if (max_a < max_b) {
            cout << "Addy" << endl;
        } else {
            cout << "Draw" << endl;
        }
    }
    return 0;
}
