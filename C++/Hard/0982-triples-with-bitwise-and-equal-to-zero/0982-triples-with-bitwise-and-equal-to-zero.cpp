class Solution {
public:
    int countTriplets(vector<int>& nums) {
        int n = nums.size();
        int FULL = (1 << 16) - 1;

        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                mp[nums[i] & nums[j]]++;
            }
        }

        long long ans = 0;

        for (int k = 0; k < n; k++) {
            int mask = FULL ^ nums[k];

            for (int sub = mask; ; sub = (sub - 1) & mask) {
                ans += mp[sub];

                if (sub == 0) {
                    break;
                }
            }
        }

        long long diagonal = 0;

        for (int i = 0; i < n; i++) {
            for (int k = 0; k < n; k++) {
                if ((nums[i] & nums[k]) == 0) {
                    diagonal++;
                }
            }
        }

        return ans * 2 - diagonal;
    }
};