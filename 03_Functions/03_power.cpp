#include<iostream>
#include<cmath>
using namespace std;
int calc_power(int base,int exponent){
    return pow(base,exponent);
}
int main(){
    int power;
    int base,exponent;
    cout<<"enter values:";
    cin>>base>>exponent;
    power=calc_power(base,exponent);
    cout<<power;
    return 0;
}
