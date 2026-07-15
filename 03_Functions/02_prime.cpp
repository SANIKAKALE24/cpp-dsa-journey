#include<iostream>
using namespace std;
bool calc_prime(int num){
    int count=0;
    for(int i=1;i<=num;i++){
        if(num%i==0){
            count++;
        }
    }
    if (count==2){
       return true;
    }
    else{
        return false;
    }
}
int main() {

    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (calc_prime(num)) {
        cout << num << " is a Prime Number.";
    }
    else {
        cout << num << " is not a Prime Number.";
    }

    return 0;
} 