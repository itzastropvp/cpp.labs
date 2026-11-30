#include <iostream>
#include <cmath>
using namespace std;
double scalar(double Ax, double Ay, double Bx, double By) {
    return Ax * Bx + Ay * By;
}
double modul(double Ax, double Ay) {
    return sqrt(pow(Ax, 2) + pow(Ay, 2));
}
double angle(double Ax, double Ay, double Bx, double By) {
    return acos(scalar(Ax, Ay, Bx, By) / (modul(Ax, Ay) * modul(Bx, By)));
}
int main() {
    double Ax, Ay, Bx, By;
    cout << "enter vector A (x y): ";
    cin >> Ax >> Ay;
    cout << "enter vector B (x y): ";
    cin >> Bx >> By;
    cout << "angle: " << angle(Ax, Ay, Bx, By) << endl;
    return 0;
}