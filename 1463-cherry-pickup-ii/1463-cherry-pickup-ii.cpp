class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(m, vector<int>(m, 0))
        );

        for(int j = 0; j < m; j++) {
            for(int k = 0; k < m; k++) {
                if(j == k)
                    dp[n-1][j][k] = grid[n-1][j];
                else
                    dp[n-1][j][k] = grid[n-1][j] + grid[n-1][k];
            }
        }

        for(int i = n-2; i >= 0; i--) {
            for(int j = 0; j < m; j++) {
                for(int k = 0; k < m; k++) {
                    int maxi = INT_MIN;

                    for(int dj = -1; dj <= 1; dj++) {
                        for(int dk = -1; dk <= 1; dk++) {
                            int nj = j + dj;
                            int nk = k + dk;

                            if(nj >= 0 && nj < m && nk >= 0 && nk < m) {
                                int value = 0;

                                if(j == k)
                                    value = grid[i][j];
                                else
                                    value = grid[i][j] + grid[i][k];

                                value += dp[i+1][nj][nk];

                                maxi = max(maxi, value);
                            }
                        }
                    }

                    dp[i][j][k] = maxi;
                }
            }
        }

        return dp[0][0][m-1];
    }
};