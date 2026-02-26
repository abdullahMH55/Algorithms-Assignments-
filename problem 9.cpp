#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int maxVal;
    // Read the first number to initialize maxVal
    cin >> maxVal; 
    
    // Read the remaining n-1 numbers
    for (int i = 1; i < n; i++) {
        int temp;
        cin >> temp;
        if (temp > maxVal) {
            maxVal = temp;
        }
    }
    
    cout << maxVal << endl;
    return 0;
}