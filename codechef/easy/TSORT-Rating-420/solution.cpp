#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard input/output streams for speed
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> a(n);
    
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Use the efficient STL sort function O(N log N)
    sort(a.begin(), a.end());

    for(int i = 0; i < n; i++) {
        cout << a[i] << "\n"; // Use "\n" instead of endl for faster output
    }
    
    return 0;
}