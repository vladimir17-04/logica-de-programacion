#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    while (n >= 10) {
        long long suma = 0;
        while (n > 0) {
            suma += n % 10;
            n /= 10;
        }
        n = suma;
    }

    cout << n << endl;
    return 0;
}