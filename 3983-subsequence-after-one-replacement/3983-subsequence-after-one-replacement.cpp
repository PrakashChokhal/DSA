class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int no = 0, yes = -1; // Miantain 2 DP states
        for (char c : t) {
            int a = no, b = yes;
            // Case1: Match without replacement
            if (a < n && s[a] == c) {
                no = a + 1;
            }
            // Case2: Replacement already used, match normally
            if (b != -1 && b < n && s[b] == c) {
                yes = b + 1;
            }
            // Case3: Use the replacement @ current char
            if (a < n) {
                yes = max(yes, a + 1);
            }
        }
        // If either state matches the entire string, return true
        return no == n || yes == n;
    }
};