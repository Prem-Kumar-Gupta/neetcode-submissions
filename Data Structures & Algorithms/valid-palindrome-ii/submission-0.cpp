class Solution {
public:
    bool validPalindrome(string s) {
        int p = 0;
        int q = s.length() - 1;

        while (p < q) {
            if (s[p] != s[q]) {
                int l1 = p + 1, r1 = q;
                while (l1 < r1 && s[l1] == s[r1]) {
                    l1++;
                    r1--;
                }

                int l2 = p, r2 = q - 1;
                while (l2 < r2 && s[l2] == s[r2]) {
                    l2++;
                    r2--;
                }

                return (l1 >= r1) || (l2 >= r2);
            }
            p++;
            q--;
        }

        return true;
    }
};