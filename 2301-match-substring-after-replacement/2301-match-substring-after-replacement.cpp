class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool adj[128][128] = {};

        for(auto &m: mappings){
            adj[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();
        
        for(int i = 0; i <= n - m; i++){
            bool flag = true;
            for(int j = 0; j < m; j++){
                if(s[i + j] != sub[j] && !adj[sub[j]][s[i + j]]){
                    flag = false;
                    break;
                }
            }
            if(flag) return true;
        }
        return false;
    }
};