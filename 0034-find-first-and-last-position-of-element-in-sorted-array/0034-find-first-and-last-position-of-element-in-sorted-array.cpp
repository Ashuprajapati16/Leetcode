class Solution {
public:
    int lwr_bnd(int x,vector<int>&arr,int low ,int high){
	    if(low>high)return low;

	    int mid = (high+low)/2;
	    if(arr[mid]>=x){
		    return lwr_bnd(x,arr,low,mid-1);
	    }
		    return lwr_bnd(x,arr,mid+1,high);
        }
    int upr_bnd(int x,vector<int>&arr,int low ,int high){
	    if(low>high)return low;

	    int mid = (high+low)/2;
	    if(arr[mid]>x){
		    return upr_bnd(x,arr,low,mid-1);
	    }
		    return upr_bnd(x,arr,mid+1,high);
        }
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int upr_ind = upr_bnd(target,nums,0,n-1);
        int lwr_ind= lwr_bnd(target,nums,0,n-1);
        if(lwr_ind < n&&nums[lwr_ind] == target){
            return {lwr_ind,upr_ind-1};
        }
        return {-1,-1};
    }
};