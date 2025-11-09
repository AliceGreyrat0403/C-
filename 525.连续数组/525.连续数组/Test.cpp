#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map <int, int> hash; // 创建哈希，统计前缀和出现的次数
        hash[0] = -1; // 本题存的是下标，默认有一个前缀和为0的情况
        // 用变量来标记一下，不用真的创建一个前缀和数组
        int sum = 0, ret = 0; // ret标记最终长度

        // for(auto x : nums) // 不能用这个万能for，这里是访问下标
        for (int i = 0; i < nums.size(); ++i)
        {
            // 计算当前位置的前缀和
            sum += nums[i] == 0 ? -1 : 1; // 三目表达式判断一下，如果此时是0加的就是-1
            if (hash.count(sum)) // 存在：如果找到sum，说明此时hash[sum]里面存了前面那个的下标
                ret = max(ret, i - hash[sum]); // 更新长度，i - j即可,j就是hash[sum]
            // 前面其实相当于判断过了，这里只要一个else就行
            else
                hash[sum] = i;
        }
        return ret;
    }
};