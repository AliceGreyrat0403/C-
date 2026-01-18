#define  _CRT_SECURE_NO_WARNINGS  1

// 方法一
class Solution {
public:
    int numDecodings(string s)
    {
        int n = s.size();   // 定一个原始数组的大小
        // 创建dp表
        vector<int> dp(n);
        // 初始化
        // if(1 <= n <= 9) dp[0] = 1; // 能够解码
        // else dp[0] = 0; // 不能解码成功
        dp[0] = s[0] != '0';
        // 处理下边界条件
        if (n == 1)  return dp[0];   // 只有第一个位置

        if (s[0] != '0' && s[1] != '0')  dp[1] += 1;
        int t = (s[0] - '0') * 10 + (s[1] - '0');   // 前两个位置所表示的数字
        if (t >= 10 && t <= 26)  dp[1] += 1;

        for (int i = 2; i < n; i++)
        {
            if (s[i] != '0') dp[i] += dp[i - 1]; // 处理单独编码的情况
            int t = (s[i - 1] - '0') * 10 + s[i] - '0';   // 第二种情况对应的数
            if (t >= 10 && t <= 26)    dp[i] += dp[i - 2];
        }
        // 返回最终结果
        return dp[n - 1];
    }
};

// 方法二：细节优化初始化
// 代码看着很简洁，本题的虚拟节点存的值要具体问题具体分析，本题要存1不能存0
class Solution {
public:
    int numDecodings(string s)
    {
        int n = s.size();   // 定一个原始数组的大小
        // 创建dp表
        vector<int> dp(n + 1);  // 增加一个虚拟节点  
        // 初始化
        dp[0] = 1;  // 保证后面的填表是正确的
        dp[1] = s[1 - 1] != '0';

        for (int i = 2; i <= n; i++)
        {
            if (s[i - 1] != '0') dp[i] += dp[i - 1]; // 处理单独编码的情况
            int t = (s[i - 2] - '0') * 10 + s[i - 1] - '0';   // 第二种情况对应的数
            if (t >= 10 && t <= 26)    dp[i] += dp[i - 2];
        }
        // 返回最终结果
        return dp[n];
    }
};