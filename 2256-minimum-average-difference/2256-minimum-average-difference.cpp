class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int start = 0;
        long long idx = LLONG_MAX;

        vector<long long> sum1(n);
        vector<long long> sum2(n);

        sum1[0] = nums[0];
        for(int i = 1; i < n; i++){
            sum1[i] = nums[i] + sum1[i - 1];
        }

        sum2[n - 1] = 0;
        for(int i = n - 1; i > 0; i--){
            sum2[i - 1] = nums[i] + sum2[i];
        }

        for(int i = 0; i < n; i++){
            long long avg1 = sum1[i] / (i + 1);
            long long avg2 = 0;
            
            if(i != n - 1){
                avg2 = sum2[i] / (n - i - 1);
            }

            long long ans = abs(avg1 - avg2);
            if(ans < idx){
                idx = ans;
                start = i;
            }
        }
        return start;
    }
};