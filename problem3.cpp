#include <iostream>
using namespace std;

void fun( float radius) {
    cout << " The circumference is: " << 2*3.14*radius<< endl;
    cout << " The area is: " << 3.14*radius*radius<< endl;


}

int main() {
    float radius;
    cout << " Enter the radius of the circle: ";
    cin >> radius;
    fun(radius);
    return 0;


}