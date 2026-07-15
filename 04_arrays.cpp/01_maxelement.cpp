#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums={65,34,78,90,101};
    int max=0;
    for(int i=0;i<=nums.size();i++){
        if(nums[i]>max){
            max=nums[i];
        }
    }
    cout<<"maximum element:"<<max;
    return 0;
}