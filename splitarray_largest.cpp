#include <iostream>
#include <math.h>
#include <algorithm>   // for max_element
#include <numeric>     // for accumulate
#include <vector>      // for vector

using namespace std;
bool check(int mid,vector<int> &nums,int k){
    int sum = 0;
    int sub = 1;
    for(int i=0;i<nums.size();i++){
        if(sum+nums[i]<=mid){
        sum+=nums[i];
        }
    
        else{
        sub++;
        sum = nums[i];
        if(sub>k)
        return false;
        }
    }
    return true;
}


int splitarray(vector<int> &nums, int k){
    int l = *max_element(nums.begin(), nums.end());
    int r = accumulate(nums.begin(), nums.end(), 0);

    while(l < r){
        int mid = l + (r - l) / 2;
        if(check(mid, nums, k))
            r = mid;
        else
            l = mid + 1;
    }
    return l;
}


// int splitarray(vector<int> &nums,int k){
//     int l = *max_element(nums.begin(),nums.end());
//     int r = accumulate(nums.begin(),nums.end(),0);
//     while(l<r){
//     int mid = l+(r-1)/2;
//     if(check(mid,nums,k))
//     r = mid;
//     else
//     l = mid+1;
//     }
// return l;
// }

int main(){
    int n; // no of elements in the array
    cin >> n;
    vector <int> nums(n);
    for(int i=0;i<n;i++) {
        cin >> nums[i];
        
    }
    int k ; // no. in which we want to split it into
    cin >> k;
    int result ;
    result = splitarray(nums,k);
    cout << result << endl;
    return 0;
}