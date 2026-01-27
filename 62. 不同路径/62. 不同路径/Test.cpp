#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    int uniquePaths(int m, int n)
    {
        // 创建dp表
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));
        // 初始化
        dp[0][1] = 1;
        // 填表
        for (int i = 1; i <= m; i++)   // 从上往下遍历每一行
        {
            for (int j = 1; j <= n; j++)   // 从左往右遍历每一列
            {
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }
        // 返回最终结果
        return dp[m][n];
    }
};

class Solution {
public:
    int uniquePaths(int m, int n)
    {
        // 创建dp表
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));
        // 初始化
        dp[0][1] = 1;
        // 填表
        for (int i = 1; i <= m; i++)   // 从上往下遍历每一行
            for (int j = 1; j <= n; j++)   // 从左往右遍历每一列
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        // 返回最终结果（返回值）
        return dp[m][n];
    }
};