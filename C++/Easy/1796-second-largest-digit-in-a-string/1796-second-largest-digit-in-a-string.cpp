class Solution {
public:
    int secondHighest(string s) {
        vector<int> vis(10, 0);
        for(auto it : s){
            if(it >= '0' && it <= '9'){
                vis[it - '0'] = 1;
            }
        }
        bool flag = false;
        for(int i = 9; i >= 0; i--){
            if(vis[i]){
                if(flag){
                    return i;
                }
                flag =  true;
            }
        }
        return -1;
    }
};