class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long suffix_sum = 0;
        for (int x : nums) {
            suffix_sum += x;
        }

        long long prefix_sum = 0;
        long long min_diff = LLONG_MAX;
        int min_index = 0;

        for (int i = 0; i < n; i++) {
            prefix_sum += nums[i];
            suffix_sum -= nums[i];

            long long prefix_avg = prefix_sum / (i + 1);

            long long suffix_avg = (i == n - 1)
                ? 0
                : suffix_sum / (n - 1 - i);

            long long diff = abs(prefix_avg - suffix_avg);

            if (diff < min_diff) {
                min_diff = diff;
                min_index = i;
            }
        }

        return min_index;
    }
};
