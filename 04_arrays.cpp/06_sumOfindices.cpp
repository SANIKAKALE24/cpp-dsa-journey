#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int l,r;
    cout<<"Enter indices values:";
    cin>>l>>r;
    int sum=0;
    for(int i=l;i<=r;i++){
        sum=arr[i]+sum;
    }
    cout<<sum;
}