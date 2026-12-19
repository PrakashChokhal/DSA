class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string> p(n);
        p[0] = words[0];
        for (int i = 1; i < n; i++) {
            p[i] = p[i-1] + words[i];
        }
        for (int i = 0; i < n; i++) {
            if (p[i] == s) return true;
        }
        return false;
    }
};