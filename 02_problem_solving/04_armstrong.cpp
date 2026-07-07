#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int temp = num;
    int count = 0;

    
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = num;
    int armSum = 0;

    while (temp > 0) {
        int digit = temp % 10;

        
        int power = 1;
        for (int i = 1; i <= count; i++) {
            power = power * digit;
        }

        armSum = armSum + power;
        temp = temp / 10;
    }

    
    if (armSum == num) {
        cout << num << " is an Armstrong number.";
    } else {
        cout << num << " is not an Armstrong number.";
    }

    return 0;
}