#include <iostream>
using namespace std;

int main() {
    int n;
    bool isPrime = true;   // assume prime at first

    cout << "Enter a whole number: ";
    cin >> n;

    if (n < 2) {
        isPrime = false;
    }

    for (int i = 2; i <= n - 1; i++) {
        if (n % i == 0) {
            isPrime = false;
        }
    }

    if (isPrime) {
        cout << n << " is a prime number" << endl;
    } else {
        cout << n << " is not a prime number" << endl;
    }

    return 0;
}