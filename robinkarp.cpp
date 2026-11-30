#include <iostream>
#include <string>

using namespace std;

void search(string text, string pattern) {
    int n = text.length();
    int m = pattern.length();

    if (m == 0 || m > n) {
        return;
    }

    int patternhash = 0;
    int texthash = 0;

    // Calculate initial hash values for pattern and first window of text
    for (int i = 0; i < m; i++) {
        patternhash += pattern[i];
        texthash += text[i];
    }

    // Slide the pattern over text one character at a time
    for (int i = 0; i <= n - m; i++) {
        // Check characters one by one if hash values match
        if (patternhash == texthash) {
            int j;
            for (j = 0; j < m; j++) {
                if (text[i + j] != pattern[j]) {
                    break;
                }
            }

            if (j == m) {
                cout << "pattern found at " << i << endl;
            }
        }

        // Update rolling hash for the next window
        if (i < n - m) {
            texthash = texthash - text[i] + text[i + m];
        }
    }
}

int main() {
    string text = "ABABCA";
    string pattern = "ABC";
    search(text, pattern);

    return 0;
}