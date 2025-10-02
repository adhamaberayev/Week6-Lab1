#include <iostream>
using namespace std;
double linac(double v1, double v2, double t) {
    return (v1-v2)/t;
}
int main() {
    double v1, v2, t;
    cout << "Enter v1 ";
    cin >> v1;
    cout << "Enter v2 ";
    cin >> v2;
    cout<< "Enter t ";
    cin >> t;
    cout << linac(v1, v2, t);
    return 0;
}
