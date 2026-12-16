class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        map<int, int> mp;
        for(int i = 0;i < nums.size(); i++){
            if(mp.count(target - nums[i]) > 0){
                return {mp[target - nums[i]], i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};