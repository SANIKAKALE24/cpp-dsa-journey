#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number";
    cin>>num;
    int largest_digit=-1;
    while(num>0){
       int digit=num%10;
       if(digit>largest_digit){
        largest_digit=digit;
       }
       num=num/10;



    }
    cout<<"largest digit is:"<<largest_digit;
    return 0;
}