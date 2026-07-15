#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter arrays elements:";
    for (int i=0;i<5;i++){
        cin>>arr[i];
    }
    int res=1;
    for (int i=0;i<5;i++){
        res=res*arr[i];
        cout<<"\n"<<res;
    }
    // cout<<"Cumulative of array is:";
    // for(int i=0;i<5;i++){
    //     cout<<res;
    // }
    return 0;
}