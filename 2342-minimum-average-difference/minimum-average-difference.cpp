class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;

        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        int ansIndex = 0;

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];
            long long leftAvg = leftSum / (i + 1);

            int rightCount = n - i - 1;
            long long rightAvg = 0;
            if (rightCount > 0) {
                long long rightSum = totalSum - leftSum;
                rightAvg = rightSum / rightCount;
            }

            long long diff = llabs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ansIndex = i;
            }
        }

        return ansIndex;
    }
};