class Solution {
public:
    bool isAdjacent(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }

    string resultingString(string s) {
        stack<char> st;
        for (char ch : s) {
            if (!st.empty() && isAdjacent(st.top(), ch)) {
                st.pop();
            } else {
                st.push(ch);
            }
        }
        string ans = "";
        while (!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};