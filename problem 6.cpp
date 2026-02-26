#include <iostream>
using namespace std;

void printLove(int n) {
    if (n == 0) return;
    cout << "I love Recursion" << endl;
    printLove(n - 1);
}

int main() {
    int n;
    cin >> n;
    printLove(n);
    return 0;
}