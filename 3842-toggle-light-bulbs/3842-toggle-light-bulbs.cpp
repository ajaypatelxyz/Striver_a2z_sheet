class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> light(101, 0);

        for(int i = 0; i < bulbs.size(); i++){
            if(light[bulbs[i]] == 0){
                light[bulbs[i]] = 1;
            }else{
                light[bulbs[i]] = 0;
            }
        }

        vector<int> ans;
        for(int i = 0; i <= 100; i++){
            if(light[i] == 1){
                ans.push_back(i);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};