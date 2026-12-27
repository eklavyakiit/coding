#include<bits/stdc++.h>
using namespace std;

bool isPossible(vector<int> arr, int m, int mid){
    int studentCount = 1, pageSum = 0, n = arr.size();
    for(int i = 0; i<n; i++){
        if(pageSum + arr[i] <= mid){
            pageSum += arr[i];
        }else{
            studentCount++;
            if(studentCount > m || arr[i] > mid){
                return false;
            }
            pageSum = arr[i];
        }
    }
    return true;
}

int allocateBooks(vector<int> arr, int m){
    int n = arr.size();
    int low = 0, sum = 0;
    for(int i = 0; i<n; i++){
        sum += arr[i];
    }
    int high = sum, mid = low + (high - low)/2, ans = -1;
    while(low<=high){
        if(isPossible(arr, m, mid)){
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
    vector<int>nums = {10, 20, 30, 40};
    int m;
    cin >> m;
    cout << "minimum of the max no of pages assigned out of all students:" << allocateBooks(nums, m);
    return 0;
}