#include <iostream>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string S, T;
    // Use getline to handle strings with spaces
    if (!getline(cin, S)) return 0;
    if (!getline(cin, T)) return 0;
    
    // find() returns string::npos if the substring T is not found in S
    if (S.find(T) != string::npos) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}