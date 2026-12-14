class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n = s.size();
        int lo = 0, hi = n;
        vector<int> perm(n + 1);
        for (int i = 0; i < n; ++i) {
            if (s[i] == 'I') {
                perm[i] = lo++;
            } else {
                perm[i] = hi--;
            }
        }
        perm[n] = lo;
        return perm;
    }
};