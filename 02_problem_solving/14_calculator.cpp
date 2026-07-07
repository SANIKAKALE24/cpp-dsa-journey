#include<iostream>
using namespace std;
int main(){
    float num1,num2;
    cout<<"enter two numbers:";
    cin>>num1>>num2;
    int operation;
    cout<<"enter choice:";
    cin>>operation;
    switch(operation){
        case 1: 
           cout<<"addition \n";
           cout<<num1+num2;
           break;
        case 2:
           cout<<"Subtraction\n ";
           cout<<num1-num2;
           break;
        case 3:
             cout<<"Multiplication \n";
             cout<<num1*num2;
             break;
        case 4:
              cout<<"Division\n";
              cout<<num1/num2;
              break;
       
          default:
             cout<<"no operation";
    }
    return 0;


}