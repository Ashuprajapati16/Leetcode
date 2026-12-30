class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int cnt_zrs=0;
        int cnt_1s=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0)cnt_zrs++;
           if(nums[i]==1)cnt_1s++;
        }for(int i=0;i<cnt_zrs;i++){
            nums[i]=0;
        }for(int i=cnt_zrs;i<cnt_zrs+cnt_1s;i++){
            nums[i]=1;
        }for(int i=cnt_zrs+cnt_1s;i<n;i++){
            nums[i]=2;
        }
        return;
    }
};