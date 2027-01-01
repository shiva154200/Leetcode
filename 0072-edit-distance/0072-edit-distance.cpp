
class Solution {
public:
    int helper(vector<vector<int>>& dp, int i, int j,
               string& s1, string& s2) {

        if (i == s1.size())
            return s2.size() - j;

        if (j == s2.size())
            return s1.size() - i;

        if (dp[i][j] != -1)
            return dp[i][j];

        if (s1[i] == s2[j]) {
            return dp[i][j] = helper(dp, i+1, j+1, s1, s2);
        }

        int ins = helper(dp, i, j+1, s1, s2);
        int del = helper(dp, i+1, j, s1, s2);
        int rep = helper(dp, i+1, j+1, s1, s2);

        return dp[i][j] = 1 + min({ins, del, rep});
    }

    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();

        vector<vector<int>> dp(n, vector<int>(m, -1));

        return helper(dp, 0, 0, word1, word2);
    }
};
