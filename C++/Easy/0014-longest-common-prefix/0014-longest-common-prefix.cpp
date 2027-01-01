class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string s1 = strs[0], s2 = strs.back();
        int n = min(s1.size(), s2.size());
        string sol = "";
        for(int i = 0;i < n; i++){
            if(s1[i] != s2[i]){
                return sol;
            }
            sol.push_back(s1[i]);
        }
        return sol;
    }
};