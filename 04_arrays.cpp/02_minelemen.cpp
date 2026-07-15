#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums={65,34,78,90,101};
    int min=nums[0];
    for(int i=0;i<=nums.size();i++){
        if(nums[i]<min){
            min=nums[i];
        }
    }
    cout<<"minimum element:"<<min;
    return 0;
}