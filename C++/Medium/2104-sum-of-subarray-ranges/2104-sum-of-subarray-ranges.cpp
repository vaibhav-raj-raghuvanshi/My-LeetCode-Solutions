class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long int sol = 0,n = nums.size();
        long long int mn ,mx;
        for(int i = 0 ;i < n ;i++){
            mn = nums[i];
            mx = nums[i];
            for(int j = i;j<n;j++){
                mn = min(mn,0ll + nums[j]);
                mx = max(mx,0ll + nums[j]);
                sol += mx - mn;
            }
        }
        return sol;
    }
};