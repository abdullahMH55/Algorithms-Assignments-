#include <iostream>
using namespace std;

void printDigits(int n) {
    if (n < 10) {
        cout << n << endl;
        return;
    }
    printDigits(n / 10);
    cout << n % 10 << endl;
}

int main() {
    int n;
    cin >> n;
    printDigits(n);
    return 0;
}