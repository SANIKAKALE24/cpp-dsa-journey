#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of an array";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array:";
    for(int i=0;i<n;i++){
           cin>>arr[i];
    }
    
    int poscount=0;
    int negcount=0;
    int zerocount=0;
    for(int i=0;i<n;i++){
        if (arr[i]>0){
            poscount++;
        }
        else if (arr[i]<0){
            negcount++;

        }
        else{
            zerocount++;
        }
    
     
        
    }
    cout<<"positive elements:"<<poscount;
    cout<<"negative elements:"<<negcount;
    cout<<"zero elements:"<<zerocount;
    return 0;
}