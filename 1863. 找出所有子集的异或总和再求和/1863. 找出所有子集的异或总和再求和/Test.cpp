#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
    // 设置全局变量
    int sum;    /// 标记最终结果
    int path;   // 标记路径
public:
    int subsetXORSum(vector<int>& nums)
    {
        dfs(nums, 0);
        return sum;
    }

    void dfs(vector<int>& nums, int pos)
    {
        sum += path;    // 不用搞递归出口
        for (int i = pos; i < nums.size(); i++)
        {
            path ^= nums[i];
            dfs(nums, i + 1);
            path ^= nums[i];    // 恢复现场
        }
    }
};