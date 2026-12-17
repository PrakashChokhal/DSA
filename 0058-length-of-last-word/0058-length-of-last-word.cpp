class Solution {
public:
    int lengthOfLastWord(string s) {
        reverse(s.begin(), s.end());
        int n = s.size();
        int l = 0;
        bool counting = false;
        for (int i = 0; i<n; i++) {
            if (s[i] != ' ') {
                counting = true;
                l++;
            } else if (counting) break;
        }
        return l;
    }
};