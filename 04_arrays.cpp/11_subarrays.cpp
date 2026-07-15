#include<iostream>
using namespace std;
int main(){
     int arr[6]={2,3,1,5,6,9};
     for(int i=0;i<6;i++){
        for(int j=i;j<6;j++){
            for(int k=i;k<j;k++){
                cout<<arr[k]<<" ";
            }
            cout<<"\n";
        }
     }
     return 0;
}