#include <iostream>
using namespace std;

void sidesofrec(float a, float b) {
    cout<<"perimetr is"<< 2*(a+b)<<endl;
}
int main() {
    double a, b;
    cout<<"Enter the sides of the rectangle:"<<endl;
    cin>>a>>b;
    sidesofrec(a,b);
    return 0;
}

