#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number";
    cin>>num;
    int smallest_digit=100;
    while(num>0){
       int digit=num%10;
       if(digit<smallest_digit){
        smallest_digit=digit;
       }
       num=num/10;



    }
    cout<<"smallest digit is:"<<smallest_digit;
    return 0;
}