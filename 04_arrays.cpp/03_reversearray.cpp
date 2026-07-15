#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>nums={1,2,3,4};
    vector<int>revarr={};
    
    for (int i=nums.size()-1;i>=0;i--){
        revarr=push_back(nums[i]);
       
    }
    cout<<revarr;
    return 0;
    
}