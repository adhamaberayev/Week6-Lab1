#include <iostream>
using namespace std;
double sum(double a, double b) {
    return a+b;
}
double subtract(double a, double b) {
    return a-b;
}
double product(double a, double b) {
    return a*b;
}
double division(double a, double b) {
    return a/b;
}
int main() {
    double a, b;
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;
    cout<<"The sum of the two numbers: "<<sum(a,b)<<endl<<"The subtraction is: " << subtract(a,b)<<endl<< "The product is: " << product(a,b)<<endl<<" the division is: " << division(a,b)<<endl;
    return 0;
}
