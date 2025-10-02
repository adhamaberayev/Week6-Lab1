#include <iostream>
using namespace std;
void swap(float &a, float &b) {
    float temp = a;
    a = b;
    b = temp;
}
int main() {
    float a, b;
    cout<<"Enter two numbs: "<<endl;
    cin >> a >> b;
    swap(a, b);
    cout << "Here are the swapped ones: "<< a << " " << b << endl;
    return 0;
}