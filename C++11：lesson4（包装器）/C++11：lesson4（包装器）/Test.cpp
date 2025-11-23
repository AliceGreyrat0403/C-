#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
#include<vector>
#include<functional>
using namespace std;

// ===================C++11：包装器=================
//--------------------function---------------------
int f(int a, int b)
{
	return a + b;
}

struct Functor
{
public:
	int operator()(int a, int b)
	{
		return a + b;
	}
};

class Plus
{
public:
	Plus(int n = 10)
		:_n(n)
	{}

	static int plusi(int a, int b)
	{
		return a + b;
	}

	double plusd(double a, double b)
	{
		return (a + b) * _n;
	}

private:
	int _n;
};

int main()
{
	// 类型擦除
	function<int(int, int)> f1 = f;
	function<int(int, int)> f2 = Functor();
	function<int(int, int)> f3 = [](int a, int b) {return a + b; };
	cout << f1(1, 1) << endl;
	cout << f2(1, 1) << endl;
	cout << f3(1, 1) << endl;

	vector<function<int(int, int)>> v;
	v.push_back(f);
	v.push_back(Functor());
	v.push_back([](int a, int b) {return a + b; });

	for (auto& f : v)
	{
		cout << f(1, 1) << endl;
	}
	cout << endl;

	//function<int(int, int)> f4 = Plus::plusi;
	function<int(int, int)> f4 = &Plus::plusi;
	cout << f4(1, 1) << endl;

	function<double(Plus*, double, double)> f5 = &Plus::plusd;
	Plus ps;
	cout << f5(&ps, 1.1, 1.1) << endl;

	function<double(Plus, double, double)> f6 = &Plus::plusd;
	cout << f6(ps, 1.1, 1.1) << endl;

	function<double(Plus, double, double)> f7 = &Plus::plusd;
	cout << f7(Plus(), 1.1, 1.1) << endl;		// Plus()：匿名对象

	function<double(Plus&&, double, double)> f8 = &Plus::plusd;
	cout << f8(Plus(), 1.1, 1.1) << endl;

	auto pf1 = &Plus::plusd;
	Plus* ptr = &ps;
	cout << (ps.*pf1)(1.1, 1.1) << endl;
	cout << (ptr->*pf1)(1.1, 1.1) << endl;	// 无法显式传this指针

	return 0;
}

// 运行结果：
// 2
// 2
// 2
// 2
// 2
// 2
// 
// 2
// 22
// 22
// 22
// 22
// 22
// 22

// ------------------bind-------------------

// _n占位
using placeholders::_1;
using placeholders::_2;
using placeholders::_3;

int Sub(int a, int b)
{
	return (a - b) * 10;
}

int SubX(int a, int b, int c)
{
	return(a - b - c) * 10;
}

int main()
{
	// bind的本质是返回一个仿函数对象
	// 调整参数顺序（这个功能不常用）
	// _1代表第一个实参
	// _2代表第二个实参
	// ...

	// 交换
	auto f1 = bind(Sub, _1, _2);
	auto f2 = bind(Sub, _2, _1);

	// _1代表第一个实参
	// _2代表第二个实参
	cout << f1(10, 5) << endl;
	cout << f2(10, 5) << endl;

	// 调整参数个数
	auto f3 = bind(SubX, 10, _1, _2);
	cout << f3(15, 5) << endl;
	// _1代表第一个实参
	// _2代表第二个实参
	// 底层operator()，调用SubX，第一个参数10, 15, 5

	auto f4 = bind(SubX, _1, 10, _2);
	cout << f4(15, 5) << endl;
	// 底层operator()，调用SubX，第一个参数15, 10, 5

	auto f5 = bind(SubX, _1, _2, 10);
	cout << f5(15, 5) << endl;
	// 底层operator()，调用SubX，第一个参数15, 5, 10

	function<double(Plus, double, double)> f7 = &Plus::plusd;
	cout << f7(Plus(), 1.1, 1.1) << endl;
	cout << f7(Plus(), 2.2, 1.1) << endl;
	cout << f7(Plus(), 3.3, 1.1) << endl;

	function<double(Plus&&, double, double)> f8 = &Plus::plusd;
	cout << f8(Plus(), 1.1, 1.1) << endl;
	cout << f8(Plus(), 2.2, 1.1) << endl;
	cout << f8(Plus(), 3.3, 1.1) << endl << endl;

	// 计算复利（利息）的lambda
	auto func1 = [](double rate, double money, int year)->double {
		double ret = money;
		for (int i = 0; i < year; i++)
		{
			ret += ret * rate;
		}
		return ret - money;
	};

	// 年利率1.5%
	function<double(double)> func_r1_5_3y = bind(func1, 0.015, _1, 3);
	function<double(double)> func_r1_5_5y = bind(func1, 0.015, _1, 5);
	function<double(double)> func_r1_5_20y = bind(func1, 0.015, _1, 20);

	// 本金100000元
	cout << func_r1_5_3y(100000) << endl;
	cout << func_r1_5_5y(100000) << endl;
	cout << func_r1_5_20y(100000) << endl;

	// 这只股票如果利率有10%呢
	function<double(double)> func_r10_3y = bind(func1, 0.1, _1, 3);
	function<double(double)> func_r10_5y = bind(func1, 0.1, _1, 5);
	function<double(double)> func_r10_20y = bind(func1, 0.1, _1, 20);

	cout << func_r10_3y(100000) << endl;
	cout << func_r10_5y(100000) << endl;
	cout << func_r10_20y(100000) << endl;

	// 如果你的10万元到了“股神”巴菲特手里------19%，同样的时间会怎么样？
	function<double(double)> func_r19_3y = bind(func1, 0.19, _1, 3);
	function<double(double)> func_r19_5y = bind(func1, 0.19, _1, 5);
	function<double(double)> func_r19_20y = bind(func1, 0.19, _1, 20);

	cout << func_r19_3y(100000) << endl;
	cout << func_r19_5y(100000) << endl;
	cout << func_r19_20y(100000) << endl;

	return 0;
}

// 运行结果：
// 50
// -50
// -100
// 0
// 0
// 22
// 33
// 44
// 22
// 33
// 44
// 
// 4567.84
// 7728.4
// 34685.5
// 33100
// 61051
// 572750
// 68515.9
// 138635
// 3.14294e+06