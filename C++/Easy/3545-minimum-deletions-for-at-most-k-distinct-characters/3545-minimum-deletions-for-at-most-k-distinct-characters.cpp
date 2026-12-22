class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, INT_MAX);
        int ctr = 0;
        for(auto it : s){
            if(cnt[it- 'a'] == INT_MAX){
                cnt[it - 'a'] = 0;
                ctr++;
            }
            cnt[it - 'a']++;
        }
        if(ctr <= k){
            return 0;
        }
        int sol = 0, i = 0;
        sort(cnt.begin(), cnt.end());
        while(ctr-- > k){
            sol += cnt[i++];
        }
        return sol;
    }
};