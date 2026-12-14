class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        vector<vector<int>> dp = grid;

        for (int i = r - 2; i >= 0; i--) {
            for (int j = 0; j < c; j++) {
                if (grid[i][j] == 0)
                    continue;
                if (j > 0 && j < c - 1) {
                    if (grid[i + 1][j] == 0) {
                        continue;
                    }
                    dp[i][j] = 1 + min(dp[i + 1][j - 1], dp[i + 1][j + 1]);
                }
            }
        }

        int ans = 0;

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {

                if (dp[i][j])
                    ans += (dp[i][j] - 1);
            }
        }

        dp = grid;

        for (int i = 1; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (grid[i][j] == 0)
                    continue;
                if (j > 0 && j < c - 1) {
                    if (grid[i - 1][j] == 0) {
                        continue;
                    }
                    dp[i][j] = 1 + min(dp[i - 1][j - 1], dp[i - 1][j + 1]);
                }
            }
        }

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
              
                if (dp[i][j])
                    ans += (dp[i][j] - 1);
            }


            
        }

        return ans;
    }
};