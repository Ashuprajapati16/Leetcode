class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
    int n=nums.size();
    // vector<int>sorted=A;
    //     sort(sorted.begin(),sorted.end());
    //     if(A==sorted)return {-1};
    //     int l = 0, r = n - 1;
    //     while (A[l] == sorted[l]) l++;
    //     while (A[r] == sorted[r]) r--;

    // return {l, r}; problem is that it is TO(nlogn)
    bool name=true;
    for(int i=0;i<n-1;i++){
        if(nums[i]>nums[i+1]) name=false;
    }
    if(name){
         return 0;   
    }
    int left,right;
    for(int i=0;i<=n-2;i++){
        if(nums[i]>nums[i+1]){
            left = i;
            break;                    
        }
    }
    for(int j=n-1;j>0;j--){
         if(nums[j]<nums[j-1]){
            right = j;
            break;                     
        }
    }
    int mn=nums[left];
    int mx=nums[left];
    for(int k=left+1;k<right+1;k++){
        mn=min(mn,nums[k]);
        mx=max(mx,nums[k]);
    }
    for(int i=0;i<n;i++){
        if(nums[i]>mn){
            left=i;
            break;
        }
    }
    for(int j=n-1;j>=0;j--){
        if(nums[j]<mx){
            right=j;
            break;
        }
    }
    return abs(left-right)+1;
}
};