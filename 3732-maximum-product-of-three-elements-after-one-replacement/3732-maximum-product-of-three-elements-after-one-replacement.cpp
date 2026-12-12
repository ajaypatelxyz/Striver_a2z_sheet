class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        long long first = 1LL * nums[0] * nums[1];
        long long second = 1LL * nums[n - 1] * nums[n - 2];
        long long third = 1LL * nums[0] * nums[n - 1];
        
        first = abs(first) * 1e5;
        second = abs(second) * 1e5;
        third = abs(third) * 1e5;
        return max({first, second, third});
    }
};