#include<iostream>
using namespace std;
int main(){
    int arr[5]={2,3,3,1,2};
    int dup_count=0;
    int dup_elements;
    cout<<"duplicate elements found:";
    for(int i=0;i<5;i++){
        for(int j=i+1;j<5;j++){
            if(arr[i]==arr[j]){
                  dup_count++;
                  dup_elements=arr[i];
                  cout<<" "<<dup_elements;
            }
           
        }
    }
    cout<<"\nnumber of duplicate elements :"<<dup_count;
    
    return 0;

}