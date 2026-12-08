#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;
void rev(char s[], int i, int j) {
    while (i < j) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}
int main() {
    char s[256];
    cout << "Enter a string: ";
    cin.getline(s, 256);
    int k = 0;
while (s[k] != '\0') {
    if (s[k] != ' ' && s[k] != '.') {
        int start = k;
        while (s[k] != ' ' && s[k] != '.' && s[k] != '\0') {
            k++;
        }
        int end = k - 1;
        rev(s, start, end);
    } else {
        k++;
    }
}
cout << s << endl;
return 0;
}