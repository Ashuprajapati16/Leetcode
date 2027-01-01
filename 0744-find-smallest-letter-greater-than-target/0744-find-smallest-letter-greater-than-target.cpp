class Solution {
public:
int upr_bnd(int x,vector<char>& letters,int low,int high){
    if(low>high)return low;
	int mid = (high+low)/2;
	if(letters[mid]>x){
		return upr_bnd(x,letters,low,mid-1);
	}
		return upr_bnd(x,letters,mid+1,high);
}
    char nextGreatestLetter(vector<char>& letters, char target) {
        int n = letters.size();
        int ans = upr_bnd(target, letters, 0, n - 1);
        if (ans == n) return letters[0];
        return letters[ans];
    }
};