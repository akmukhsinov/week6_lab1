#include <iostream>
using namespace std;

int product( int a, int b) {
    return a * b;
}

int main () {
    int num1, num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    int result = product(num1, num2);
    cout << " The product is: " << result << endl;
    return 0;
}