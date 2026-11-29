// знайти суму елементів, які розташовані по діагоналі, і суму поділити на найменший елемент масиву, який не входить в діагоналі
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    int n;
    cout << "enter number: ";
    cin >> n;
    int a[100][100];
    srand(time(0));
    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 21 + 10;
            cout << a[i][j] << " ";
            if (i == j) {
                sum += a[i][j];
            }
        }
        cout << endl;
    }
    int min = a[0][1];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j) {
                if (a[i][j] < min) {
                    min = a[i][j];
                }
            }
        }
    }
    cout << "sum: " << sum << endl;
    cout << "min: " << min << endl;
    cout << "sum/min: " << (double)sum / (double)min << endl;
    return 0;
}