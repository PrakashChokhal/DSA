class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> freq;
        for (int x : bulbs) {
            freq[x]++;
        }
        vector<int> ans;
        for (auto [x, cnt] : freq){
            if (cnt % 2 == 1){
                ans.push_back(x);
            } 
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};