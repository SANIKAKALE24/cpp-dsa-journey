#include<iostream>
using namespace std;
bool check_palindrome(int num){
     int rev_num=0;
     int temp=num;
    while(temp>0){
        rev_num=temp%10+rev_num*10;
        temp=temp/10;

    }
    
    return rev_num==num;
}
int main(){
    int num;
    cout<<"enter a number:";
    cin>>num;
    if(check_palindrome(num)){
        cout<<"it is a palindrome";
    }
    else{
        cout<<"not a palindrome";
    }
    return 0;

}