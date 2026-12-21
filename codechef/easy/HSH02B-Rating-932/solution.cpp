#include <bits/stdc++.h>
using namespace std;

const int M = 999983;

int f(int x) {
    return x % M;
}

int main() {    
    for(int i = 0; i < 5; i++) {
        int x; cin >> x;
        cout << "x = " << x << ", f(x) = " << f(x) << "\n";
    }
    
}
