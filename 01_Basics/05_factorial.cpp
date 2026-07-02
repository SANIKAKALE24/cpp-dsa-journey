#include<iostream>
using namespace std;
int main(){
    int num;
    int fact=1;
    cout<<"enter a number:";
    cin>>num;
    int i=1;
    while(i<=num){
        fact=fact*i;
        i++;
    }
    cout<<"factorial is"<<fact;
    return 0;
    
}