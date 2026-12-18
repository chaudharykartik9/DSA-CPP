
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> prefixNum(n + 1, 0);
        vector<long long> prefixCost(n + 1, 0);

        // Build prefix sums
        for (int i = 0; i < n; i++) {
            prefixNum[i + 1] = prefixNum[i] + nums[i];

            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        // dp[i] = minimum cost to divide suffix starting at i
        vector<long long> dp(n + 1, LLONG_MAX);

        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            for (int j = i; j < n; j++) {

                long long numSum = prefixNum[j + 1];

                long long costSum =
                    prefixCost[j + 1] - prefixCost[i];

                long long extraCost =
                    1LL * k * (prefixCost[n] - prefixCost[i]);

                long long currentCost =
                    numSum * costSum + extraCost + dp[j + 1];

                dp[i] = min(dp[i], currentCost);
            }
        }

        return dp[0];
    }
};
