#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    bool isPossible(vector<int> nums, int k, int mid){
        int splitSum = 0, count = 1, n = nums.size();
        for(int i = 0; i<n; i++){
            if(splitSum + nums[i] <= mid){
                splitSum += nums[i];
            }else{
                count++;
                if(count > k || nums[i] > mid){
                    return false;
                }
                splitSum = nums[i];
            }
        }
        return true;
    }

    int splitArray(vector<int> nums, int k){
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
        cout << "Answer: " << splitArray(nums, k);
        return 0;
    }
};

