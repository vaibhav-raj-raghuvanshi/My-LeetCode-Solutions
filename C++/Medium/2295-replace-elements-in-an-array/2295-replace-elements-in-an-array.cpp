
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int, int> mp;
        for(int i = op.size() - 1; i >= 0 ; i--){
            int x = op[i][0];
            int y = op[i][1];
            if(mp.count(y)){
                mp[x] = mp[y];
            }else{
                mp[x] = y;
            }
        }
        for(auto &x : nums){
            if(mp.count(x)){
                x = mp[x];
            }
        }
        return nums;
    }
};
