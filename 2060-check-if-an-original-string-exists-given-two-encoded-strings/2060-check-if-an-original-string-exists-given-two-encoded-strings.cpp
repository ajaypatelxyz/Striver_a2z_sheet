class Solution {
public:
    int dp[41][41][2001];

    bool solve(string &s1, string &s2, int i, int j, int diff){
        int n = s1.size(), m = s2.size();

        if(i == n && j == m){
            return diff == 0;
        }

        int &res = dp[i][j][diff + 1000];
        if(res != -1) return res;

        if(i < n && isdigit(s1[i])){
            int num = 0;
            for(int p = i; p < n && isdigit(s1[p]); p++){
                num = num * 10 + (s1[p] - '0');
                if(solve(s1, s2, p + 1, j, diff + num)){
                    return res = 1;
                }
            }
        }

        if(j < m && isdigit(s2[j])){
            int num = 0;
            for(int p = j; p < m && isdigit(s2[p]); p++){
                num = num * 10 + (s2[p] - '0');
                if(solve(s1, s2, i, p + 1, diff - num)){
                    return res = 1;
                }
            }
        }

        if(diff > 0 && j < m && isalpha(s2[j])){
            if(solve(s1, s2, i, j + 1, diff - 1)){
                return res = 1;
            }
        }

        if(diff < 0 && i < n && isalpha(s1[i])){
            if(solve(s1, s2, i + 1, j, diff + 1)){
                return res = 1;
            }
        }

        if(diff == 0 && i < n && j < m && isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]){
            if(solve(s1, s2, i + 1, j + 1, 0)){
                return res = 1;
            }
        }
        return res = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return solve(s1, s2, 0, 0, 0);    
    }
};