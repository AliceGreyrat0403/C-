#define  _CRT_SECURE_NO_WARNINGS  1

// 只关心什么时候不合法
class Solution {
    // 全局变量
    vector<int> path;
    vector<vector<int>> ret;
    bool check[9];
public:
    vector<vector<int>> permuteUnique(vector<int>& nums)
    {
        sort(nums.begin(), nums.end());  // 排一下序

        dfs(nums, 0);
        return ret;
    }

    void dfs(vector<int>& nums, int pos)
    {
        // 递归出口
        if (pos == nums.size())
        {
            ret.push_back(path);
            return;
        }

        for (int i = 0; i < nums.size(); i++)
        {
            // 剪枝
            if (check[i] == true || (i != 0 && nums[i] == nums[i - 1] && check[i - 1] == false)) // 在同一层：check[i - 1] == false
                continue;
            path.push_back(nums[i]);
            check[i] = true;
            dfs(nums, pos + 1);
            path.pop_back();    // 恢复现场
            check[i] = false;   // 把check还原一下
        }
    }
};

// 只关心什么时候合法
class Solution {
    // 全局变量
    vector<int> path;
    vector<vector<int>> ret;
    bool check[9];
public:
    vector<vector<int>> permuteUnique(vector<int>& nums)
    {
        sort(nums.begin(), nums.end());  // 排一下序

        dfs(nums, 0);
        return ret;
    }

    void dfs(vector<int>& nums, int pos)
    {
        // 递归出口
        if (pos == nums.size())
        {
            ret.push_back(path);
            return;
        }

        for (int i = 0; i < nums.size(); i++)
        {
            // 剪枝
            if (check[i] == false && (i == 0 || nums[i] != nums[i - 1] || check[i - 1] == true)) // 在同一层：check[i - 1] == true
            {
                path.push_back(nums[i]);
                check[i] = true;
                dfs(nums, pos + 1);
                path.pop_back();    // 恢复现场
                check[i] = false;   // 把check还原一下
            }
        }
    }
};