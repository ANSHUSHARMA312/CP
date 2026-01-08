//koko eating Banana

// We have an array "piles" of size n. piles[i] = no of bananas at "n" position.
// k = no of bananas eating/hr .
// h = time we have, to complete the piles . 
// GIVEN: n, piles, h
// Aim: k such that koko can eat all bananas in "h" hours.

#include <iostream>
#include <math.h>
#include <vector>
#include <algorithm> // for max_element
#include <numeric> // for accumulate
using namespace std;
// misunderstandind in this problem
// You introduced rem (remaining bananas)

// This is NOT allowed in the Koko problem.

// 👉 Koko cannot carry leftover bananas from one pile to another.
// Each hour:

// She picks one pile

// Eats up to k bananas

// Any remaining bananas stay in the same pile, not transferred

//So this logic is invalid:


// bool check(int mid,vector<int> &nums, int h){
//     int time=0;
//     int rem = 0; // remaining extra bananas

//     for(int i=0;i<nums.size();i++){
//         if(time>h)
//         return false;

//         if(nums[i]+rem<mid){
//         time++;
//         rem = 0;
//         }

//         else{
//         time++;
//         rem = nums[i] + rem - mid;
//         }
//     }

//     return time;
// }


bool check(int k, vector<int>& nums, int h) {
    long long time = 0;

    for (int bananas : nums) {
        time += (bananas + k - 1) / k;  // ceil division
        if (time > h)
            return false;
    }
    return true;
}



int min_time(vector<int> &nums,int h){
    int l = 1; 
    int r = *max_element(nums.begin(),nums.end());
    sort(nums.begin(),nums.end());
    int mid = l + (r-l)/2;

    while(l<=r){
        int mid = l + (r-l)/2;
        if(check(mid,nums,h)){
            r = mid-1;
            
        }
        else{
            l = mid+1;
            
        }
    }
    return l;
}

int main(){
    int n; // no of elements in the array
    cin >> n;
    vector <int> nums(n);
    for(int i=0;i<n;i++) {
        cin >> nums[i];
    }
    int h; // no. of hours
    cin >> h;

    int result = min_time (nums,h);
    cout << result;
    return 0;
}