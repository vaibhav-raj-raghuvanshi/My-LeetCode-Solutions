class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int sol = 0;
        if(n == 1){
            if(s[0] == 'H'){
                return -1;
            }
            return 0;
        }
        int i = 1;
        if(s[0] == 'H'){
            if(s[i] == 'H'){
                return -1;
            }
            sol++;
            s[1] = 'F';
            i++;
        }
        for(;i < n-1; i++){
            if(s[i] == 'H'){
                if(s[i-1] == 'F'){
                    continue;
                }
                if(s[i + 1] == '.'){
                    s[i+1] = 'F';
                    sol++;
                    i++;
                }else if(s[i - 1] == '.'){
                    s[i-1] = 'F';
                    sol++;
                }else{
                    return -1;
                }
            }
        }
        if(s[n-1] == 'H'){
            if(s[n-2] == '.'){
                sol++;
            }else if(s[n-2] == 'H'){
                return -1;
            }
        }
        return sol;
    }
};