#include <iostream>
using namespace std;

int Factorial(int n=1) {
    int fact=1;
    for(int i=1;i<=n;i++) {
        fact *=i;
    }
    return fact;
}
int main() {
    int num;
    cout<<"Enter number: ";
    cin>>num;

    if(num==0) {
        cout<<"There is no answer"<< Factorial()<<endl;


    }
    else {
        cout<<"Factorial of " << num <<" = "<<Factorial(num)<<endl;

    }
    return 0;

}
