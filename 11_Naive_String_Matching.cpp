// DAA Lab Assignment 12 - Naive String Matching
// Time: O(n * m), Space: O(1)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string text, pattern;
    cout << "Enter the text: ";
    cin >> text;
    cout << "Enter the pattern: ";
    cin >> pattern;
    int n = text.length();
    int m = pattern.length();
    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                break;
            }
        }
        if (j == m) {
            cout << "Pattern found at index: " << i << endl;
        }
    }
    return 0;
}
