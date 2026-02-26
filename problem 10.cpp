#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    // Use a fixed-size array instead of vector
    int arr[1005]; 
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    for (int i = 0; i < n; i += 2) {
        cout << arr[i] << " ";
    }
    return 0;
}