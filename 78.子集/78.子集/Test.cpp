#define  _CRT_SECURE_NO_WARNINGS  1

// // 解法一
// class Solution {
// // 全局变量
// vector<int> path;
// vector<vector<int>> ret; 
// public:
//     vector<vector<int>> subsets(vector<int>& nums) 
//     {
//         dfs(nums,0);
//         return ret;
//     }

//     void dfs(vector<int>& nums,int pos)
//     {
//         // 递归出口
//         if(pos == nums.size())
//         {
//             ret.push_back(path);
//             return;
//         }

//         // 抉择：选或者不选
//         // 选
//         path.push_back(nums[pos]);
//         dfs(nums,pos + 1);
//         path.pop_back();

//         // 不选
//         dfs(nums,pos + 1);  // 啥也不选，直接去下一层

//         // 跟二叉树的遍历很相似
//     }
// };

// 解法二
class Solution {
    // 全局变量
    vector<int> path;
    vector<vector<int>> ret;
public:
    vector<vector<int>> subsets(vector<int>& nums)
    {
        dfs(nums, 0);
        return ret;
    }

    void dfs(vector<int>& nums, int pos)
    {
        // 这个解法并没有递归出口
        ret.push_back(path);
        for (int i = pos; i < nums.size(); i++)
        {
            path.push_back(nums[i]);
            dfs(nums, i + 1);
            path.pop_back();    // 恢复现场
        }
    }
};