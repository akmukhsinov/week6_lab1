#include <iostream>
using namespace std;

float acc(float v1, float v2, float t) {
    return (v1 * v2)/t;

}

int main() {
    float v1, v2, t;
    cout << " Enter velocities and time: "<< endl;
    cin >> v1 >> v2>>t;
    cout << "Acceleration is" <<acc(v1, v2, t)<<endl;
    return 0;
}
