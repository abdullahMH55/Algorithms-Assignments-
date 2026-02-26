#include <iostream>
using namespace std;

void toBinary(int n) {
    if (n == 0) return;
    toBinary(n / 2);
    cout << n % 2;
}

int main() {
    int n;
    cin >> n;
    if (n == 0) {
        cout << 0;
    } else {
        toBinary(n);
    }
    return 0;
}