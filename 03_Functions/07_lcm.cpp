#include <iostream>
using namespace std;

int calc_gcd(int a, int b) {
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

int calc_lcm(int a, int b) {
    return (a * b) / calc_gcd(a, b);
}

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "GCD = " << calc_gcd(a, b) << endl;
    cout << "LCM = " << calc_lcm(a, b);

    return 0;
}