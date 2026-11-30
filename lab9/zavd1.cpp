#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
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
        cout << task1(a) << endl;
    }
    else if (n == 2) {
        cout << task2(a) << endl;
    }
    else {
        cout << "out of borders" << endl;
    }
    return 0;
}