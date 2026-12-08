class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int preSum = 0;
        long long int total = accumulate(nums.begin(), nums.end(), 0ll);
        int sol = 0;
        int n = nums.size();
        int val = INT_MAX;
        for(int i = 0;i < n; i++){
            preSum += nums[i];
            int curr = abs((total - preSum) / max(1,(n - i - 1)) - ((preSum) / (i + 1)));
            if(curr < val){
                sol = i;
                val = curr;
            }
        }
        return sol;
    }
};