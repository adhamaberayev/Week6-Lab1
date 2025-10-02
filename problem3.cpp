#include <iostream>
using namespace std;

void fun(float r) {
    cout<<"circumference is: "<<r*2*3.14<<endl;
    cout<<"area is: "<<r*3.14*r<<endl;

}
int main() {
    float r;
    cout<<"Enter r ";
    cin>>r;
    fun(r);
    return 0;
}
