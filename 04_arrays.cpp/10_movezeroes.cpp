#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of an array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==0){
                swap(arr[i],arr[j]);
            }
        }
        
    }
    for(int i=0;i<n;i++){
        cout<<" "<<arr[i];
    }
    return 0;

     
}