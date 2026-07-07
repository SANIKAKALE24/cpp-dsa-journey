#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number:";
    cin>>num;
    int factor=0;
    for(int i=1;i<=num;i++){
        if(num%i==0){
            factor++;
            cout<<" "<<i;
            
        }
        
    }
    cout<<"number of factors:"<<factor;
    return 0;
}