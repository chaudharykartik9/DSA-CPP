
class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {

        // Step 1: Sort by units per box in descending order
        sort(boxTypes.begin(), boxTypes.end(),
            [](vector<int>& a, vector<int>& b) {
                return a[1] > b[1];
            });

        int ans = 0;

        // Step 2: Pick boxes greedily
        for (auto &box : boxTypes) {

            // Step 3: Take minimum of available boxes and truck capacity
            int take = min(box[0], truckSize);

            // Step 4: Calculate total units
            ans += take * box[1];

            // Step 5: Update remaining truck capacity
            truckSize -= take;

            // Truck is full
            if (truckSize == 0) {
                break;
            }
        }

        return ans;
    }
};
