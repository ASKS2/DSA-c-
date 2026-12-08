#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: " << endl;
    cin >> n;

    bool isPrime = true;

    if (n <= 1) {
        isPrime = false;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << "It's a prime number";
    }
    else {
        cout << "It's not a prime number";
    }

    return 0;
}