class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string sol = "";
        for(auto it: words){
            sol = sol.append(it);
            if(sol == s) return true;
        }
        return false;
    }
};