#include<iostream>
using namespace std;
int calc_factorial(int num){
    int fact=1;
    for(int i=1;i<=num;i++){
        fact=fact*i;
        
    }
    return fact;

}
int main(){
    int fact;
    fact=calc_factorial(5);
    cout<<"factorial="<<fact;
    return 0;
    
}