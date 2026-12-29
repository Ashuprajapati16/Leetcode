class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
//         int n=nums.size();
//    // here answer must be from 1 to n+1,n is lenth of array
//    // most impotant thing A[A[i]-1] is like that number is present in same index
//    // like A[i] value must be equal to i+1
//     for(int i=0;i<n;i++){
//         while(nums[i]>0&&nums[i]<=n && nums[nums[i]-1]!=nums[i]){
//             swap(nums[i], nums[nums[i]-1]);
//         }
//     }
//     for(int i=0;i<n;i++){
//         if(nums[i]!=i+1){
//             return i+1; 
//         }
//     }
//     return n+1; 
//     }
     int n=nums.size();
     int cnt=1;
    sort(nums.begin(),nums.end());
    for (int i = 0; i < n; i++) {
            if (nums[i] <= 0) continue;
            if (i > 0 && nums[i] == nums[i - 1]) continue;  
            if (nums[i] != cnt) return cnt;
            cnt++;
        }
    return cnt; 
    }
};