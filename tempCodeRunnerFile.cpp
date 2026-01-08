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
