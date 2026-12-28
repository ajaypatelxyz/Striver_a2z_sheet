class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> visible(n + 1, 0);
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                visible[left]++;
                visible[right + 1]--;
            }
        }
        for(int i = 1; i < n; i++){
            visible[i] += visible[i - 1];
        }

        int ans = 0;
        for(int i = 0; i < n; i++){
            if(visible[i] == 0){
                ans++;
                i += 2;
            }
        }
        return ans;
    }
};