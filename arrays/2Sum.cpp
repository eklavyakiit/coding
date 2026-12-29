#include<bits/stdc++.h>
using namespace std;
class Solution{
public:
    vector<int> twoSum(vector<int>& nums, int target){
        vector<int>ans;
        unordered_map<int, int> map;
        for(int i: nums){
            int rem = target - nums[i];
            if(map.find(rem) != map.end()){
                ans.push_back(map[rem]);
                ans.push_back(i);
                return ans;
            }
            map[nums[i]] = i;
        }
        return ans;
    }
};