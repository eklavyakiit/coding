#include<bits/stdc++.h>
using namespace std;

int getpivot(vector<int> nums, int n){
    int low = 0, high = nums.size() - 1;
    while(low < high){
        int mid = low + (high - low)/2;
        if(nums[mid] > nums[0]){
            low = mid+1;
        }else{
            high = mid;
        }
    }
    return low;
}

int main(){
    vector<int>nums = {8, 10, 17, 1, 2, 3};
    cout << "Pivot is: "<< getpivot(nums, 5) << endl;
    return 0;
}