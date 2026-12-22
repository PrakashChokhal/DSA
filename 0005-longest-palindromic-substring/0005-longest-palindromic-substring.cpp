class Solution {
public:
    struct Hashing {
        const long long mod1 = 1000000009;
        const long long mod2 = 1000000007;
        const long long base = 31;

        vector<long long> h1, h2, p1, p2;

        Hashing(string s) {
            int n = s.size();

            h1.resize(n + 1, 0);
            h2.resize(n + 1, 0);
            p1.resize(n + 1, 1);
            p2.resize(n + 1, 1);

            for (int i = 0; i < n; i++) {
                int x = s[i] - 'a' + 1;

                p1[i + 1] = p1[i] * base % mod1;
                p2[i + 1] = p2[i] * base % mod2;

                h1[i + 1] = (h1[i] * base + x) % mod1;
                h2[i + 1] = (h2[i] * base + x) % mod2;
            }
        }

        pair<long long, long long> getHash(int l, int r) {
            int len = r - l + 1;

            long long x = (h1[r + 1] - h1[l] * p1[len] % mod1 + mod1) % mod1;
            long long y = (h2[r + 1] - h2[l] * p2[len] % mod2 + mod2) % mod2;

            return {x, y};
        }
    };
//-----------------------------------------------------------------------------------------

    bool Predicate(int k, Hashing &hs, Hashing &rhs, int n, int &start) {
        for (int i = 0; i + k <= n; i++) {
            int j = i + k - 1;

            if (hs.getHash(i, j) == rhs.getHash(n - 1 - j, n - 1 - i)) {
                start = i;
                return true;
            }
        }

        return false;
    }

    string longestPalindrome(string s) {
        int n = s.size();

        string rev = s;
        reverse(rev.begin(), rev.end());

        Hashing hs(s), rhs(rev);

        vector<int> odd, even;

        for (int i = 1; i <= n; i += 2)
            odd.push_back(i);

        for (int i = 2; i <= n; i += 2)
            even.push_back(i);

        int ans = 1, bestStart = 0, start = 0;

        // Binary Search for odd lengths :
        int l = 0, r = odd.size() - 1;

        while (l <= r) {
            int mid = (l + r) / 2;

            if (Predicate(odd[mid], hs, rhs, n, start)) {
                ans = odd[mid];
                bestStart = start;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }

        // Binary Search for even lengths :
        l = 0;
        r = even.size() - 1;

        while (l <= r) {
            int mid = (l + r) / 2;

            if (Predicate(even[mid], hs, rhs, n, start)) {
                if (even[mid] > ans) {
                    ans = even[mid];
                    bestStart = start;
                }
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }

        return s.substr(bestStart, ans);
    }
};
