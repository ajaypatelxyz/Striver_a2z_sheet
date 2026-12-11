class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if(n > m) return false;

        vector<int> pre(n, -1), suf(n, -1);

        // Match s from left to right
        int j = 0;
        for(int i = 0; i < n; i++) {
            while(j < m && s[i] != t[j]) {
                j++;
            }

            if(j < m) {
                pre[i] = j;
                j++;
            }
        }

        // Match s from right to left
        j = m - 1;
        for(int i = n - 1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j]) {
                j--;
            }

            if(j >= 0) {
                suf[i] = j;
                j--;
            }
        }

        // Try replacing each index of s
        for(int i = 0; i < n; i++) {
            int left = (i == 0) ? -1 : pre[i - 1];
            int right = (i == n - 1) ? m : suf[i + 1];

            if(left != -1 || i == 0) {
                if((i == n - 1 || right != -1) && left + 1 < right) {
                    return true;
                }
            }
        }
        return false;
    }
};