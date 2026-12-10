class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mpp;
        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {

            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = mpp[oldVal];

            nums[idx] = newVal;

            mpp.erase(oldVal);
            mpp[newVal] = idx;
        }

        return nums;
    }
};