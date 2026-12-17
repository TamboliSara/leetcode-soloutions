#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s;
    // Use getline instead of cin >> s because the input string can contain spaces
    getline(cin, s);

    int freq[26] = {0};

    // 1. Count frequencies of alphabetic characters
    for (char c : s) {
        if (isalpha(static_cast<unsigned char>(c))) {
            c = tolower(static_cast<unsigned char>(c));
            freq[c - 'a']++;
        }
    }

    // 2. Find the letter with the maximum frequency
    int max_freq = 0;
    char ans = 'a';

    for (int i = 0; i < 26; i++) {
        // Using strictly '>' automatically keeps the alphabetically first letter on ties
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            ans = 'a' + i;
        }
    }

    cout << ans << "\n";
    return 0;
}
