#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        int hash[101] = {0}; // Since elements are between 1 and 100
        
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            hash[arr[i]]++; // Count the frequency using hashing
        }
        
        // Print the frequency for each element in the order they appear
        for (int i = 0; i < n; i++) {
            cout << hash[arr[i]] << " ";
        }
        cout << endl;
    }
    return 0;
}
