class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;

        vector<int> left(n, 1), right(n, 1);
        left[1] = 2;
        right[n - 2] = 2;

        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]){
                left[i] = left[i - 1] + 1;
            }else{
                left[i] = 2;
            }
        }

        for(int i = n - 3; i >= 0; i--){
            if(nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]){
                right[i] = right[i + 1] + 1;
            }else{
                right[i] = 2;
            }
        }

        int ans = 2;
        for(int i = 0; i < n; i++){
            ans = max(ans, left[i]);

            if(i > 0){
                ans = max(ans, left[i - 1] + 1);
            }

            if(i < n - 1){
                ans = max(ans, right[i + 1] + 1);
            }

            if(i > 0 && i < n - 1){
                long long diff = 1LL * nums[i + 1] - nums[i - 1];

                if(diff % 2 == 0){
                    diff = diff / 2;

                    int L = 1, R = 1;
                    if(i >= 2 && 1LL * nums[i - 1] - nums[i - 2] == diff){
                        L = left[i - 1];
                    }
                    if(i + 2 < n && 1LL * nums[i + 2] - nums[i + 1] == diff){
                        R = right[i + 1];
                    }
                    ans = max(ans, L + 1 + R);
                }
            }
        }
        return ans;
    }
};