#include<bits/stdc++.h>
using namespace std;

bool isPossible(vector<int> nums, int k, int mid){
    int boardSum = 0, painterCount = 1, n = nums.size();
    for(int i = 0; i<n; i++){
        if(boardSum + nums[i] <= mid){
            boardSum += nums[i];
        }else{
            painterCount++;
            if(painterCount > k || nums[i] > mid){
                return false;
            }
            boardSum = nums[i];
        }
    }
    return true;
}

int paintersPartition(vector<int> nums, int k){
    int low = 0, sum = 0, n = nums.size();
    for(int i = 0; i<n; i++){
        sum += nums[i];
    }
    int high = sum, ans = -1, mid = low + (high - low)/2;
    while(low <= high){
        if(isPossible(nums, k, mid)){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
        mid = low + (high - low)/2;
    }
    return ans;
}

int main(){
    vector <int> nums = {10, 20, 30, 40};
    int k;
    cin >> k;
    cout << "Answer: " << paintersPartition(nums, k);
    return 0;
}