#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int N;
    cin >> N;
    
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    
    // Using a pointer-like logic to filter distinct elements
    vector<int> distinct;
    for (int i = 0; i < N; i++) {
        // Since the array is sorted, a duplicate will always be adjacent to its previous element
        if (i == 0 || A[i] != A[i - 1]) {
            distinct.push_back(A[i]);
        }
    }
    
    // Output the size and the distinct elements
    cout << distinct.size() << '\n';
    for (int i = 0; i < distinct.size(); i++) {
        cout << distinct[i] << (i == distinct.size() - 1 ? "" : " ");
    }
    cout << '\n';
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    
    return 0;
}