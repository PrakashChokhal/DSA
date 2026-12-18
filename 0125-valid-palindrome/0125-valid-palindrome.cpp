class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        vector<char> ans;
        for (int i = 0; i < n; i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') ans.push_back(s[i] + 32);
            else if (s[i] >= 'a' && s[i] <= 'z') ans.push_back(s[i]);
            else if (s[i] >= '0' && s[i] <= '9') ans.push_back(s[i]);
            else continue;
        }
        int left = 0, right = ans.size() - 1;
        while (left <= right) {
            if (ans[left] != ans[right]) return false;
            left++;
            right--;
        } 
        return true;
    }
};