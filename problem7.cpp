#include <iostream>
using namespace std;

int Fibonacci(int n) {
    if (n<=1) {
        return n;
    }else {
        return Fibonacci(n-1)+Fibonacci(n-2);
    }
}

int main() {
    int n_term;
    cout<<"Enter number of terms:";
    cin>>n_term;

    for (int i=0; i<n_term; i++) {
        cout<<Fibonacci(i)<<" ";
    }

    return 0;
}