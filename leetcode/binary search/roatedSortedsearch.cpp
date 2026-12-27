#include<bits/stdc++.h>
using namespace std;

int getpivot(vector<int> nums){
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

int binarySearch(vector<int> nums, int low, int high, int k){
    while(low<=high){
        int mid = low + (high - low)/2;
        if(nums[mid] == k){
            return mid;
        }
        else if(k > nums[mid]){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return -1;
}

int search(vector<int>& nums, int target){
    int pivot = getpivot(nums), n = nums.size();
    if(target >= nums[pivot] && target <= nums[n-1]){
        return binarySearch(nums, pivot, n-1, target);
    }else{
        return binarySearch(nums, 0, pivot - 1, target);
    }
}

int main(){
    vector<int>nums = {8, 10, 17, 1, 2, 3};
    int target;
    cin >> target;
    cout << search(nums, target) << endl;
    return 0;
}