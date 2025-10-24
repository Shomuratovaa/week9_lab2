#include <iostream>
using namespace std;

int rec_reverse(int n, int rev=0) {
    if (n==0) {
        return rev;
    }else {
        return rec_reverse(n/10, rev*10+n%10);
    }
}

int main() {
    int n;
    int rev=0;
    cin>>n;
    cout<<rec_reverse(n);

    return 0;
}
