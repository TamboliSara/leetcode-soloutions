#include <iostream>
using namespace std;

int main() {
    int n, k;
    
    // Read the length of the array and the element to search
    cin >> n >> k;
    
    int arr[n];
    // Read the array elements correctly
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    bool found = false;
    // Search for the element
    for(int i = 0; i < n; i++) {
        if(arr[i] == k) {
            found = true;
            break;
        }
    }
    
    // Print the required output format
    if(found)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}