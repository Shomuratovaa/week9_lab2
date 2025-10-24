#include <iostream>

using namespace std;

int rec_gcd(int num1, int num2) {
    if (num2==0) {
        return num1;
    }else {
        return rec_gcd(num2, num1%num2);
    }
}

int main() {
    int num1, num2;
    cout<<"Enter two numbers:";
    cin>>num1>>num2;

    cout<<rec_gcd(num1, num2)<<endl;
}