#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    int jewelleryValue(vector<vector<int>>& frame) {
        int m = frame.size(), n = frame[0].size();
        // 创建dp表
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));
        // 初始化
        // 直接多加一行多加一列,vector初始化直接就是0，不用动（这道题最小是0）
        // 填表
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                dp[i][j] = frame[i - 1][j - 1] + max(dp[i - 1][j], dp[i][j - 1]);    // 多加了一行和一列，frame横纵坐标反推都要-1
            }
        }
        // 返回最终结果
        return dp[m][n];
    }
};