#include<bits/stdc++.h>
using namespace std;

int sqrt(int x){
    int low = 1, high = x, ans = 1;
    while(low <= high){
        long long mid = low + (high - low)/2;
        long long sqrt = mid*mid;
        if(sqrt <= x){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return low - 1;
}

int main(){
    int x;
    cin >> x;
    cout << " " << sqrt(x) << endl;
}
