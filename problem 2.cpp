#include <iostream>
#include <string>
using namespace std;

bool isVowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    string s;
    cin >> s;
    int count = 0;
    for (char c : s) {
        if (isVowel(c)) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}