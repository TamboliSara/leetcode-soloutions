#include <iostream>
#include <sstream>
#include <string>
#include <cctype>

using namespace std;

void solve() {
    string s;
    getline(cin, s);
    
    stringstream ss(s);
    string word;
    string result = "";
    
    while (ss >> word) {
        // Check if the word is an acronym (all uppercase)
        bool isAcronym = true;
        for (char c : word) {
            if (!isupper(c)) {
                isAcronym = false;
                break;
            }
        }
        
        if (!isAcronym) {
            // Capitalize first letter and lowercase the rest
            word[0] = toupper(word[0]);
            for (size_t i = 1; i < word.length(); i++) {
                word[i] = tolower(word[i]);
            }
        }
        
        result += word + " ";
    }
    
    // Remove the trailing space
    if (!result.empty()) {
        result.pop_back();
    }
    
    cout << result << "\n";
}

int main() {
    int t;
    cin >> t;
    cin.ignore(); // Clear the newline after integer input
    
    while (t--) {
        solve();
    }
    
    return 0;
}