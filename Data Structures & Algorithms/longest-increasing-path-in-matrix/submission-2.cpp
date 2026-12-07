class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        vector<int> dp(rows * cols);
        std::cout << dp.size();
        int res = 0;

        for (int i = 0; i < dp.size(); ++i) {
            dfs(matrix, dp, i, rows, cols, res);
        }
        
        return res;
    }

    int dfs(vector<vector<int>>& matrix, vector<int>& dp, int idx, int rows, int cols, int& res) {
        if (dp[idx] > 0) return dp[idx];

        int curMax = 1;
        int curRow = idx / cols;
        int curCol = idx % cols; 
        //left
        if (curCol > 0 && (matrix[curRow][curCol] < matrix[curRow][curCol-1])) {
            curMax = max(curMax, dfs(matrix, dp, idx-1, rows, cols, res) + 1);
        }
        //right
        if (curCol+1 < cols && (matrix[curRow][curCol] < matrix[curRow][curCol+1])) {
            curMax = max(curMax, dfs(matrix, dp, idx+1, rows, cols, res) + 1);
        }
        //top
        if (curRow > 0 && (matrix[curRow][curCol] < matrix[curRow-1][curCol])) {
            curMax = max(curMax, dfs(matrix, dp, idx-cols, rows, cols, res) + 1);
        }
        //bottom
        if (curRow+1 < rows && (matrix[curRow][curCol] < matrix[curRow+1][curCol])) {
            curMax = max(curMax, dfs(matrix, dp, idx+cols, rows, cols, res) + 1);
        }

        dp[idx] = curMax;
        res = max(res, curMax);
        return curMax;
    }
};
