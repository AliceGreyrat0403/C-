#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
    // 设置全局变量
    vector<vector<int>> ret;    // 标记结果
    vector<int> path; // 标记路径
    bool check[7];  // 这里的nums范围很小
public:
    vector<vector<int>> permute(vector<int>& nums)
    {
        dfs(nums);
        return ret;
    }

    void dfs(vector<int>& nums)
    {
        // 递归出口
        if (nums.size() == path.size())
        {
            ret.push_back(path);
            return; // 向上返回
        }

        for (int i = 0; i < nums.size(); i++)
        {
            if (check[i] == false)
            {
                path.push_back(nums[i]);
                check[i] = true;
                dfs(nums);
                // 回溯 -> 恢复现场
                path.pop_back();
                check[i] = false;
            }
        }
    }
};