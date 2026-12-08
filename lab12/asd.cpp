#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

bool isPalindrome(char s[]) {
    int i = 0;
    int j = strlen(s) - 1;
    while (i < j) {
        if (tolower(s[i]) != tolower(s[j])) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main() {
    char s[256];
    cout << "Enter a word: ";
    cin.getline(s, 256);
    if (isPalindrome(s)) {
        cout << "palindrome" << endl;
    } else {
        cout << "not a palindrome" << endl;
    }
    return 0;
}