#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    // Optimize input/output operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string S;
    if (!(cin >> S)) return 0;
    int N = S.length();
    
    if (N < 2) {
        cout << 0 << "\n";
        return 0;
    }
    
    // Frequency array of size 676 (26 * 26 possible character pairs)
    vector<int> freq(676, 0);
    for (int i = 0; i < N - 1; i++) {
        int code = (S[i] - 'a') * 26 + (S[i + 1] - 'a');
        freq[code]++;
    }
    
    int count = 0;
    for (int i = 0; i < 676; i++) {
        if (freq[i] > 1) {
            count++;
        }
    }
    
    // Print the final answer using cout
    cout << count << "\n";
    return 0;
}