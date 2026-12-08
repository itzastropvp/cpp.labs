#include <iostream>
#include <cctype>
using namespace std;
int main() {
    char s[256];
    cout << "Enter a string: ";
    cin.getline(s, 256);
    int vowels = 0;
    int punct = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        char c = tolower(s[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vowels++;
        }
        if (ispunct(s[i])) {
            punct++;
        }
    }
    cout << s << endl;
    cout << "vowels: " << vowels << endl;
    cout << "punctuation: " << punct << endl;
    return 0;
}