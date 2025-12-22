#define  _CRT_SECURE_NO_WARNINGS  1

// class Solution {
// public:
//     int missingNumber(vector<int>& nums) {
//         int n = nums.size();
//         int missingNumber = n;
//         for(int i = 0;i < n;i++)
//         {
//             missingNumber ^= (i ^ nums[i]); 
//         }
//         return missingNumber;
//     }
// };

// 位运算：异或求值
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // 用ret表示确实的那个数字
        int ret = 0;
        // 把数组中的数异或在一起
        for (auto x : nums) ret ^= x;
        // 把0~n中的数异或在一起
        for (int i = 0; i <= nums.size(); i++)
            ret ^= i;

        return ret;
    }
};

// 练习
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int ret = 0;
        for (auto x : nums) ret ^= x;
        for (int i = 0; i <= nums.size(); i++)
            ret ^= i;

        return ret;
    }
};