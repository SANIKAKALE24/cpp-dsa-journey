#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number";
    cin>>num;
    int sum=0;
    int digit;
    while(num>0){
        digit=num%10;
        sum=sum+digit;
        num=num/10;
    
    }
    cout<<sum;
    return 0;
    
}