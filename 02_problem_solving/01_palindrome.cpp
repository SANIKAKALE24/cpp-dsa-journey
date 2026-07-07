#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number:";
    cin>>num;
   int revnum=0;
   int temp=num;

    while (temp>0){
         revnum=temp%10+revnum*10;
         temp=temp/10;
    }
    if (revnum==num){
        cout<<"it is a palindrome number";
    
    }
    else{
        cout<<"not a palindrome";
    }
    return 0;

}