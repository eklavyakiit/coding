#include<bits/stdc++.h>
using namespace std;

bool isPossible(vector<int> arr, int m, int mid){
    int cowCount = 1, lastPosition = arr[0], n = arr.size();

    for(int i = 1; i<n; i++){
        if(arr[i] - lastPosition >= mid){
            cowCount++;
            lastPosition = arr[i];
        }

        if(cowCount >= m){
            return true;
        }
    }
    return false;
}

int aggressiveCows(vector<int> arr, int m){
    int n = arr.size();
    sort(arr.begin(), arr.end());

    int low = 0, high = arr[n-1] - arr[0];
    int mid = low + (high - low)/2, ans = -1;

    while(low<=high){
        if(isPossible(arr, m, mid)){
            ans = mid;
            low = mid + 1;
        }else{
            high = mid - 1;
        }
        mid = low + (high - low)/2;
    }
    return ans;
}

int main(){
    vector<int> nums = {1, 2, 4, 8, 9};
    int m;
    cin >> m;

    cout << "Maximum of the minimum distance: "
         << aggressiveCows(nums, m);

    return 0;
}