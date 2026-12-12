class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(), nums.end(),
            [](int a, int b) {
                return abs(a) < abs(b);
            });

        int n = nums.size();

        long long first = abs(nums[n - 1]);
        long long second = abs(nums[n - 2]);

        return first * second * 100000LL;
    }
};