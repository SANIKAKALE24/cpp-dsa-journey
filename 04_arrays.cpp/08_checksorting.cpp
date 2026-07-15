#include<iostream>
using namespace std;
int main(){
    int arr[6];
    cout<<"enter the elements of array:";
    for(int i=0;i<6;i++){
        cin>>arr[i];
    }
    bool sorted=true;
    for(int i=0;i<5;i++){
        if(arr[i]>arr[i+1]){
            sorted=false;
        
        }
    }
    if (sorted==true){
        cout<<"array is sorted";
    }
    else{
        cout<<"array not sorted";
    }
    return 0;
}