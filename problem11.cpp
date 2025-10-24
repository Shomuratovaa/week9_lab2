#include <iostream>
using namespace std;

bool rec_prime(int n, int i = 2) {
    if (n <= 2) {
        return (n == 2);
    }else if(n % i == 0) {
        return false;
    }else if (i * i > n) {
        return true;
    }else {
        return rec_prime(n, i + 1);
    }
}

int main() {
    int n;
    cin >> n;
    if (rec_prime(n)) {
        cout << "true";
    }else {
        cout << "false";
    }
    return 0;
}
