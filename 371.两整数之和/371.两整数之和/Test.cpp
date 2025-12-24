#define  _CRT_SECURE_NO_WARNINGS  1

// ----异或运算 / 无进位相加----

// // 自己写的
// class Solution {
// public:
//     int getSum(int a, int b) {
//         int val = 0;
//         int ret = 0;
//         // while((a & b) << 1)
//         while(b != 0)
//         {
//             ret = a ^ b;    
//             val = (a & b) << 1;
//             a = ret;
//             b = val;
//         }
//         return a;
//     }
// };

class Solution {
public:
    int getSum(int a, int b) {
        int val = 0;
        int ret = 0;
        while (b != 0)
        {
            int x = a ^ b;    // 先算出无进位相加的结果
            int carry = (a & b) << 1;   // 算出算出进位
            a = x;
            b = carry;
        }
        return a;
    }
};

// 处理-1的情况，改成无符号整型
class Solution {
public:
    int getSum(int a, int b) {
        while (b != 0)   // 一直重复这个操作
        {
            int x = a ^ b;    // 先算出无进位相加的结果
            unsigned int carry = (unsigned int)(a & b) << 1;   // 算出算出进位
            // 这里用unsigned int是考虑到a & b如果是-1的话，此时左移操作是没有定义的，用这种方式处理一下-1的情况（把-1当成无符号的整数）
            a = x;  // 把无进位相加结果给a
            b = carry;  // 把进位相加结果给b
        }
        return a;
    }
};

// // 笔试场上可以不讲武德，面试官不看，而且代码也是会通过的
// class Solution {
// public:
//     int getSum(int a, int b) {
//         return a + b;
//     }
// };