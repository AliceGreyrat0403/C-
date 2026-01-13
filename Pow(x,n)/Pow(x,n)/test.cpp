#define  _CRT_SECURE_NO_WARNINGS  1

// class Solution {
// public:
//     double myPow(double x, int n) 
//     {
//         // 递归出口
//         if(n == 0)  return 1;   // x ^ 0 = 1

//         // 递归
//         long long ret = myPow(x,n);
//         long long tmp = myPow(x,n / 2);

//         // 细节问题：n是负数
//         if(n < 0)   tmp = 1 / myPow(x,n / 2);

//         return n % 2 == 0 ? tmp * tmp : tmp * tmp * x;
//     }
// };

// class Solution {
// public:
//     double myPow(double x, int n) // 主函数
//     {
//         // 细节问题：n是负数
//         if(n < 0)  return 1.0 / Pow(x,n);
//         else
//             return Pow(x,n);
//     }

//     double Pow(double x, int n) // 快速幂
//     {
//         // 递归出口
//         if(n == 0)  return 1.0;   // x ^ 0 = 1

//         // 递归
//         double tmp = Pow(x,n / 2);

//         return n % 2 == 0 ? tmp * tmp : tmp * tmp * x;
//     }
// };

class Solution {
public:
    double myPow(double x, int n) // 主函数
    {
        // 细节问题：n可能是负数
        return n < 0 ? 1.0 / Pow(x, n) : Pow(x, n);
    }

    double Pow(double x, int n) // 快速幂
    {
        // 递归出口
        if (n == 0)  return 1.0;   // x ^ 0 = 1

        // 递归
        double tmp = Pow(x, n / 2);

        return n % 2 == 0 ? tmp * tmp : tmp * tmp * x;
    }
};

class Solution {
public:
    double myPow(double x, int n) // 主函数
    {
        // 细节问题：n可能是负数
        return n < 0 ? 1.0 / Pow(x, -(long long)n) : Pow(x, n);
    }

    double Pow(double x, long long n) // 快速幂
    {
        // 递归出口
        if (n == 0)  return 1.0;   // x ^ 0 = 1

        // 递归
        double tmp = Pow(x, n / 2);

        return n % 2 == 0 ? tmp * tmp : tmp * tmp * x;
    }
};