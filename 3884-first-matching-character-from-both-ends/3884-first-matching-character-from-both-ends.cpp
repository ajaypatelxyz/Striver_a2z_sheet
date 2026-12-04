class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length() - 1;
        int i = 0;
        int j = s.length() - 1;
        while(i <= j){
            if(s[i] == s[n - i]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};