#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char s[256];
    cout << "Enter a word: ";
    cin.getline(s, 256);

    int i = 0;
    int j = strlen(s) - 1;
    while (i < j) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }

    cout << s << endl;
    return 0;
}