
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text = "ABABCA";
    string pattern = "ABC";

    int n = text.length();
    int m = pattern.length();

    if (m > n)
    {
        cout << "Pattern is longer than text." << endl;
        return 0;
    }

    int patternHash = 0, windowHash = 0;

    for (int i = 0; i < m; i++)
    {
        patternHash += pattern[i];
        windowHash += text[i];
    }

    cout << "Text: " << text << "\nPattern: " << pattern << endl;
    cout << "Pattern hash = " << patternHash << endl << endl;

    bool found = false;

    for (int i = 0; i <= n - m; i++)
    {
        cout << "Window " << i << ": " << text.substr(i, m)
             << "  hash = " << windowHash;

        if (windowHash == patternHash)
        {
            int j;

            for (j = 0; j < m; j++)
            {
                if (text[i + j] != pattern[j])
                    break;
            }

            if (j == m)
            {
                cout << "  -> Match! Pattern found at index " << i << endl;
                found = true;
            }
            else
            {
                cout << "  -> Spurious hit" << endl;
            }
        }
        else
        {
            cout << endl;
        }

        if (i < n - m)
            windowHash = windowHash - text[i] + text[i + m];
    }

    if (!found)
        cout << "Pattern not found." << endl;

    return 0;
}
