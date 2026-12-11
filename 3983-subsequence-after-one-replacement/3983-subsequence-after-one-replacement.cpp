
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> left(n + 1, m + 1);
        vector<int> right(n + 1, -1);

        // Earliest matching positions
        left[0] = -1;
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j])
                j++;

            if (j < m) {
                left[i + 1] = j;
                j++;
            }
        }

        // Latest matching positions
        right[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j])
                j--;

            if (j >= 0) {
                right[i] = j;
                j--;
            }
        }

        // No replacement needed
        if (left[n] != m + 1)
            return true;

        // Try replacing each character
        for (int i = 0; i < n; i++) {
            if (left[i] == m + 1 || right[i + 1] == -1)
                continue;

            int first = left[i] + 1;
            int last = right[i + 1] - 1;

            first = max(first, 0);
            last = min(last, m - 1);

            if (first <= last)
                return true;
        }

        return false;
    }
};
