class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        // Store number -> index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        // Perform operations
        for (auto &op : operations) {
            int x = op[0];
            int y = op[1];
            if (mp.count(x)) {
                int idx = mp[x];
                nums[idx] = y;
                mp.erase(x);
                mp[y] = idx;
            }
        }
        return nums;
    }
};