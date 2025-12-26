#define  _CRT_SECURE_NO_WARNINGS  1

// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         int ret = 0;
//         while(nums.size())
//         {
//             int x ^= nums;
//             ret = x;
//         }
//         return ret;
//     }
// };

// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         int ret = 0;
//         int x = 0;
//         int n = 0;
//         while()
//         {
//             int a = (n >> x) & 1;
//             if(a == 0)  n |= (1 << x);
//             if(a == 1) n &= (~(1 << x));

//         }
//         return ret;
//     }
// };

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ret = 0;
        for (int i = 0; i < 32; i++)   // 依次去修改 ret 中的每一位
        {
            int sum = 0;
            for (int x : nums)   // 计算 nums 中所有的数的第 i 位的和
                if (((x >> i) & 1) == 1)
                    sum++;

            sum %= 3;
            if (sum == 1) ret |= (1 << i);
        }
        return ret;
    }
};