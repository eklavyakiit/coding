#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    vector<int> topKFrequent(vector<int>& nums, int k){
        vector<int> ans;
        unordered_map<int, int> map;
        for(int i=0; i<nums.size(); i++){
            map[nums[i]]++;
        }

        priority_queue<pair<int, int>> pq;
        for(auto it: map){
            pq.push({it.second, it.first});
        }
        while(k-- && !pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }



    int main(){
        vector<int> nums = {1, 1, 1, 2, 2, 3};
        int k;
        cin >> k;

        vector<int> ans = topKFrequent(nums, k);
        cout << "Answer: ";
        for(int x: ans){
            cout << x << " ";
        }
        cout << endl;
        return 0;
    }
};