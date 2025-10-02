#include <iostream>

using namespace std;

double sum( double a, double b) {
    return a+b;

}
double subtract(double a, double b) {
    return a-b;

}
double multiply(double a, double b) {
    return a*b;

}
double divide(double a, double b) {
    return a/b;
}
int main() {
    double num1, num2;
    cout<<"Enter the first number: ";
    cin>>num1;
    cout<<"Enter the second number: ";
    cin>>num2;
    cout<<"The sum is: "<<sum(num1,num2)<<endl;
    cout<<"The subtraction is: "<<subtract(num1,num2)<<endl;
    cout<<"The multiplication is: "<<multiply(num1,num2)<<endl;
    cout<<"The division is: "<<divide(num1,num2)<<endl;
    return 0;
}