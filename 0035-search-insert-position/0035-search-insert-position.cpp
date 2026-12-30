class Solution {
public:
    int fun(int x,vector<int>&arr,int low,int high){
        if(low>high)return low;
        int mid=(low+high)/2;
        if(arr[mid]==x) return mid;
        if(arr[mid]>x){
            return fun(x,arr,low,mid-1);
        }
        return fun(x,arr,mid+1,high);
    }
    int searchInsert(vector<int>& nums, int target) {
        return fun(target,nums,0,nums.size()-1);
    }
};