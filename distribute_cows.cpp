// 3. Distribute Cows (Aggressive Cows Problem)
// Given n stalls and k cows, place the cows in the stalls such that the minimum distanc


#include<iostream>
#include<math.h>
#include<vector>
#include<algorithm> // for max_element, min_element
#include<numeric> // accumulate
using namespace std;
//  bool check(int mid,vector<int> &nums, int k){
// //int dis = 1;
// int cows_placed = 1; // counts the first cow placed at the first position
// int curr_pos = 0;
// for(int m=curr_pos ; m<nums.size() ; m++){
// if(nums[m]-nums[curr_pos]>=mid){ // it wastes one iteration. compare each next stall with last_placed cow
// cows_placed++;
// curr_pos = m;
// if(cows_placed == k)
// return true;
// }

// }
// return false;

// }

bool check(int mid, vector<int>& nums, int k) {
    int cows_placed = 1;          // first cow at nums[0]
    int last_pos = nums[0];

    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] - last_pos >= mid) {
            cows_placed++;
            last_pos = nums[i];
            if (cows_placed == k)
                return true;
        }
    }
    return false;
}

int distribute_cows(vector<int> &nums,int k){
sort(nums.begin(), nums.end());
int l = 1;
//int r = *max_element(nums.begin(),nums.end()) - *min_element(nums.begin(),nums.end());
int r = nums.back() - nums.front();
while(l<=r){
int mid = l + (r-l)/2;
if(check(mid,nums,k))
l = mid+1;
else
r = mid-1;
}

return r;

}

int main(){
int n; // no of elements in the array
cin >> n;
vector<int> arr(n);

for (int i=0; i<n ;i++){
cin >> arr[i];
}

int k; // k = no of cows 
cin >> k;

int result = distribute_cows(arr,k);
cout << result;
return 0;
}