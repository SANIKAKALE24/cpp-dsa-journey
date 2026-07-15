#include<iostream>
using namespace std;
int calc_gcd(int a,int b){
    int max_divisor=0;
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0&&b%i==0){
             max_divisor=i;    
        }   
    }
    return max_divisor;
}
int main(){
    int max_divisor,a,b;
    cout<<"enter two numbers:";
    cin>>a>>b;
    max_divisor=calc_gcd(a,b);
    cout<<max_divisor;
    return 0;
}