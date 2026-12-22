class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for (int x : s) {
            freq[x]++;
        }
        if (freq.size() <= k) return 0;
        vector<int> v;
        for (auto it : freq){
            v.push_back(it.second);
        }
        sort(v.begin(), v.end());
        int ans = 0, remove = v.size() - k;
        for (int i = 0; i < remove; i++){
            ans += v[i];
        }
        return ans; 
    }
};
/*
Approach: Greedy + Sorting
Observation:
- Calculate the frequency of every character.
- If distinct characters ≤ k, return 0.
- Otherwise, delete the characters with the smallest frequencies first to minimize deletions.*/