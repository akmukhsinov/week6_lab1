#include <iostream>
using namespace std;

void fun(float radius) {
    cout<<"Circumference is"<<2*3.14*radius<<endl;
    cout<<"Area is"<<3.14*radius*radius<<endl;

}
void fun(float height, float width) {
    cout<<"Area is"<<width*height<<endl;
    cout<<"Perimeter is"<<2*(width*height)<<endl;
}
int main() {
    float radius;
    cout<<"Enter the radius of the circle: ";
    cin>>radius;
    fun(radius);


    float height, width;
    cout<<"Enter the height, width:";
    cin>> height>> width;
    fun(height, width);

    return 0;
}
