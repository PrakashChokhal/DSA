class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        const int MOD = 1e9 + 7;

        vector<int> ans(n, 1);

        for (int t = 1; t <= k; t++) {
            for (int j = 1; j < n; j++) {
                ans[j] = (ans[j] + ans[j-1]) % MOD;
            }
        }

        return ans[n-1];
    }
};