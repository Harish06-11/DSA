
class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();

        if (n < 2) return 0;

        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());

        if (mini == maxi) return 0;

        // Calculate bucket size
        int bucketSize = max(1, (maxi - mini) / (n - 1));

        // Number of buckets
        int bucketCount = (maxi - mini) / bucketSize + 1;

        vector<int> bucketMin(bucketCount, INT_MAX);
        vector<int> bucketMax(bucketCount, INT_MIN);
        vector<bool> used(bucketCount, false);

        // Place elements into buckets
        for (int num : nums) {
            int idx = (num - mini) / bucketSize;

            bucketMin[idx] = min(bucketMin[idx], num);
            bucketMax[idx] = max(bucketMax[idx], num);
            used[idx] = true;
        }

        // Find maximum gap between buckets
        int ans = 0;
        int prevMax = mini;

        for (int i = 0; i < bucketCount; i++) {
            if (!used[i]) continue;

            ans = max(ans, bucketMin[i] - prevMax);
            prevMax = bucketMax[i];
        }

        return ans;
    }
};
