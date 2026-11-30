// Rabin-Karp String Matching (simple additive hash: sum of ASCII values)
// NOTE: The source PDF ("Rabin_Karp_Concept") contained only the concept and
// worked example (Text: ABABCA, Pattern: ABC -> found at index 2), no code.
// This program implements exactly that concept.
// Time: O(n + m) average, O(n * m) worst case. Space: O(1)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string text = "ABABCA";
    string pattern = "ABC";

    // Example from the concept sheet. To take input instead, use:
    // cin >> text >> pattern;

    int n = text.length();
    int m = pattern.length();

    if (m > n) {
        cout << "Pattern is longer than text." << endl;
        return 0;
    }

    // Hash of pattern and first window
    int patternHash = 0, windowHash = 0;
    for (int i = 0; i < m; i++) {
        patternHash += pattern[i];
        windowHash += text[i];
    }

    cout << "Text: " << text << "\nPattern: " << pattern << endl;
    cout << "Pattern hash h(" << pattern << ") = " << patternHash << endl << endl;

    bool found = false;

    for (int i = 0; i <= n - m; i++) {
        cout << "Window " << i << ": " << text.substr(i, m)
             << "  hash = " << windowHash;

        if (windowHash == patternHash) {
            // Hash matched: verify the actual characters
            int j;
            for (j = 0; j < m; j++) {
                if (text[i + j] != pattern[j])
                    break;
            }
            if (j == m) {
                cout << "  -> Match! Pattern found at index " << i << endl;
                found = true;
            } else {
                cout << "  -> Hash matched but characters differ (spurious hit)" << endl;
            }
        } else {
            cout << endl;
        }

        // Rolling hash: subtract outgoing char, add incoming char
        if (i < n - m)
            windowHash = windowHash - text[i] + text[i + m];
    }

    if (!found)
        cout << "Pattern not found." << endl;

    return 0;
}
