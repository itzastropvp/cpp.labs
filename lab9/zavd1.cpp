#include <iostream>
#include <algorithm>
#include <sstream>
#include <string>
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
using namespace std;

const WORD COLOR = 0x1E;

void printCentered(const string &text, WORD color) {
    HANDLE h = CreateFileA("CONOUT$", GENERIC_READ | GENERIC_WRITE,
                           FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                           OPEN_EXISTING, 0, NULL);
    CONSOLE_SCREEN_BUFFER_INFO info;
    if (h == INVALID_HANDLE_VALUE || !GetConsoleScreenBufferInfo(h, &info)) {
        cout << text << endl;
        if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
        return;
    }
    cout.flush();
    int width = info.srWindow.Right - info.srWindow.Left + 1;
    string body = "    " + text + "    ";
    int left = (width - (int)body.size()) / 2;
    if (left < 0) left = 0;
    string pad(left, ' ');
    string blank(body.size(), ' ');
    string rows[3] = {blank, body, blank};
    WORD normal = info.wAttributes;
    DWORD written;
    for (int i = 0; i < 3; i++) {
        WriteConsoleA(h, pad.c_str(), (DWORD)pad.size(), &written, NULL);
        SetConsoleTextAttribute(h, color);
        WriteConsoleA(h, rows[i].c_str(), (DWORD)rows[i].size(), &written, NULL);
        SetConsoleTextAttribute(h, normal);
        WriteConsoleA(h, "\r\n", 2, &written, NULL);
    }
    CloseHandle(h);
}

double task1(int a[4]) {
    int max = a[0];
    int min = a[0];
    for (int i = 0; i < 4; i++) {
        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i];
        }
    }
    return (double)max/min;
}

int task2(int a[4]) {
    sort(a, a + 4);
    int sum = a[0] + a[1];
    return sum * sum;
}

int main() {
    int a[4];
    int n;
    cout << "type 4 numbers: ";
    for (int i = 0; i < 4; i++) {
        cin >> a[i];
    }
    cout << "task 1 - 1" << endl;
    cout << "task 2 - 2" << endl;
    cin >> n;
    if (n == 1) {
        ostringstream os;
        os << "Task 1 (max / min): " << task1(a);
        printCentered(os.str(), COLOR);
    }
    else if (n == 2) {
        ostringstream os;
        os << "Task 2 (square of sum): " << task2(a);
        printCentered(os.str(), COLOR);
    }
    else {
        cout << "out of borders" << endl;
    }
    return 0;
}