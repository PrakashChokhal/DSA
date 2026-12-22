class Solution {
public:
    struct Hashing {
        const long long mod1 = 1e9 + 9;
        const long long mod2 = 1e9 + 7;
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

    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();

        if (m > n) return -1;

        Hashing hs(haystack);
        Hashing hn(needle);

        auto target = hn.getHash(0, m - 1);

        for (int i = 0; i + m <= n; i++) {
            if (hs.getHash(i, i + m - 1) == target) {
                return i;
            }
        }

        return -1;
    }
};