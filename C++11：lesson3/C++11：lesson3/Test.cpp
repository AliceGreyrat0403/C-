#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
#include<vector>
#include<map>
#include<list>
#include<string>
using namespace std;

#include<assert.h>
#include<algorithm>
#include<string.h>

namespace Alice
{
	class string
	{
	public:
		typedef char* iterator;
		typedef const char* const_iterator;

		iterator begin()
		{
			return _str;
		}

		iterator end()
		{
			return _str + _size;
		}

		const_iterator begin() const
		{
			return _str;
		}

		const_iterator end() const
		{
			return _str + _size;
		}

		string(const char* str = "")
			:_size(strlen(str))
			, _capacity(_size)
		{
			cout << "string(char* str)-构造" << endl;
			_str = new char[_capacity + 1];
			strcpy(_str, str);
		}

		void swap(string& s)
		{
			std::swap(_str, s._str);
			std::swap(_size, s._size);
			std::swap(_capacity, s._capacity);
		}

		// 拷贝构造
		string(const string& s)
		{
			cout << "string(char* str)-拷贝构造" << endl;

			reserve(s._capacity);
			for (auto ch : s)
			{
				push_back(ch);
			}
		}

		// 移动构造
		string(string&& s)
		{
			cout << "string(char* str)-移动构造" << endl;
			swap(s);		// 交换后s持有原对象的资源
		}		// s析构时会释放原对象的资源，但原对象现在持有什么？

		string& operator=(const string& s)
		{
			cout << "string(char* str)-拷贝赋值" << endl;
			if (this != &s)
			{
				_str[0] = '\0';
				_size = 0;

				reserve(s._capacity);
				for (auto ch : s)
				{
					push_back(ch);
				}
			}
			return *this;
		}

		// 移动赋值
		string& operator=(string&& s)
		{
			cout << "string(char* str)-移动赋值" << endl;
			swap(s);		// 和上面同样的问题
			return *this;
		}

		~string()
		{
			//cout << "~string() -- 析构" << endl;
			delete[] _str;
			_str = nullptr;
		}

		char& operator[](size_t pos)
		{
			assert(pos < _size);
			return _str[pos];
		}

		void reserve(size_t new_capacity)
		{
			//int n = 0;		// 触发assert的报错机制
			if (new_capacity > _capacity)
			{
				char* tmp = new char[new_capacity + 1];
				if (_str)
				{
					strcpy(tmp, _str);		// 包括null终止符
					delete[] _str;
				}
				_str = tmp;
				_capacity = new_capacity;
			}
		}

		void push_back(char ch)
		{
			if (_size >= _capacity)
			{
				size_t newcapacity = _capacity == 0 ? 4 : _capacity * 2;
				reserve(newcapacity);
			}

			_str[_size] = ch;
			++_size;
			_str[_size] = '\0';
		}

		string& operator+=(char ch)
		{
			push_back(ch);
			return *this;
		}

		const char* c_str() const
		{
			return _str;
		}

		size_t size() const
		{
			return _size;
		}

	private:
		char* _str = nullptr;
		size_t _size = 0;
		size_t _capacity = 0;
	};

	// 右值引用和移动语义解决传值返回问题
	// 传值返回需要拷贝
	string addStrings(string num1, string num2) {
		string str;
		int end1 = num1.size() - 1, end2 = num2.size() - 1;
		// 进位
		int next = 0;
		while (end1 >= 0 || end2 >= 0)
		{
			int val1 = end1 >= 0 ? num1[end1--] - '0' : 0;
			int val2 = end2 >= 0 ? num2[end2--] - '0' : 0;
			int ret = val1 + val2 + next;
			next = ret / 10;
			ret = ret % 10;
			str += ('0' + ret);
		}
		if (next == 1)
			str += '1';
		reverse(str.begin(), str.end());
		cout << &str << endl;

		return str;
	}
}

//// emplace_back总体而言是更加高效的，推荐以后使用emplace系列替代insert和push系列
//
//int main()
//{
//	list<Alice::string> lt;
//
//	// 传左值，跟push_back一样，走拷贝构造
//	Alice::string s1("111111111111111111");
//	lt.emplace_back(s1);
//	cout << "**************************" << endl;
//
//	// 传右值，跟push_back一样，走移动构造
//	lt.emplace_back(move(s1));
//	cout << "**************************" << endl;
//
//	// 直接把构造string参数包往下传，直接用string参数包构造string
//	// 这里达到的效果是push_back做不到的
//	lt.push_back("111111111111");
//	cout << "**************************" << endl;
//
//	lt.emplace_back("111111111111");
//	cout << "****************************" << endl;
//
//	// 运行结果：
//	// string(char* str) - 构造
//	// string(char* str) - 拷贝构造
//	// **************************
//	// string(char* str) - 移动构造
//	// **************************
//	// string(char* str) - 构造
//	// string(char* str) - 移动构造
//	// **************************
//	// string(char* str) - 构造
//	// ****************************
//
//	return 0;
//}

// 日期类
struct Date
{
	int _y;
	int _m;
	int _d;

	Date(int year, int month, int day)
		: _y(year)
		, _m(month)
		, _d(day)
	{
	}
};

//int main()
//{
//	list<pair<Alice::string, int>> lt1;
//
//	// 跟push_back一样
//	// 构造pair + 拷贝/移动构造pair到list的节点中data上
//	pair<Alice::string, int> kv("苹果", 1);
//	lt1.emplace_back(kv);
//	cout << "****************************" << endl;
//
//	// 跟push_back一样
//	lt1.emplace_back(move(kv));
//	cout << "****************************" << endl;
//
//	// 直接把构造pair参数包往下传，直接用pair参数包构造pair
//	// 这里达到的效果是push_back做不到的
//	lt1.emplace_back("苹果", 1);
//	//lt1.push_back("苹果", 1); // 错误，要传pair或者{}隐式转换pair的值
//	//lt1.push_back({"苹果", 1}); // 要传pair或者{}隐式转换pair的值
//	cout << "****************************" << endl;
//
//	list<Date> lt;
//	// 构造 + 拷贝构造
//	Date d1{ 2025,11,18 };
//	lt.push_back(d1);
//
//	lt.push_back({ 2025, 11, 18 });
//
//	// 传构造Date的参数，传给形参参数包，参数包往下不断传递，最后直接构造到链表节点上
//	// 直接构造
//	lt.emplace_back(2025, 11, 18);
//
//	// 运行结果：
//	// string(char* str) - 构造
//	// string(char* str) - 拷贝构造
//	// ****************************
//	// string(char* str) - 移动构造
//	// ****************************
//	// string(char* str) - 构造
//	// ****************************
//
//	return 0;
//}

//#include"list.h"
//
//int main()
//{
//	list<pair<Alice::string, int>> lt1;
//	cout << "****************************" << endl;
//
//	// 跟push_back一样
//	// 构造pair + 拷贝/移动构造pair到list的节点中data上
//	pair<Alice::string, int> kv("苹果", 1);
//	lt1.emplace_back(kv);
//	cout << "****************************" << endl;
//
//	// 跟push_back一样
//	lt1.emplace_back(move(kv));
//	cout << "****************************" << endl;
//
//	// 直接把构造pair参数包往下传，直接用pair参数包构造pair
//	// 这里达到的效果是push_back做不到的
//	lt1.emplace_back("苹果", 1);		// 推荐
//	//lt1.emplace_back({"苹果", 1});		// 错误
//	//lt1.push_back("苹果", 1); // 错误，要传pair或者{}隐式转换pair的值
//	//lt1.push_back({"苹果", 1}); // 要传pair或者{}隐式转换pair的值
//	cout << "****************************" << endl;
//
//	list<Date> lt;
//	// 构造 + 拷贝构造
//	Date d1{ 2025,11,18 };
//	lt.push_back(d1);
//	lt.push_back({ 2025, 11, 18 });
//
//	// 传构造Date的参数，传给形参参数包，参数包往下不断传递，最后直接构造到链表节点上
//	// 直接构造
//	lt.emplace_back(2025, 11, 18);
//
//	return 0;
//}

//class Person
//{
//public:
//	Person(const char* name ="艾莉丝wmwmwmwwmmwmwmwmwwmmwwmmw",int age = 18)
//		:_name(name)
//		,_age(age)
//	{ }
//
//	// C++11
//	Person(const Person& p) = delete;
//	Person(Person&& p) = default;
//
//	~Person()
//	{ }
//
//private:
//	//// C++98
//	//Person(const Person& p);
//
//	Alice::string _name;
//	int _age;
//};
//
//int main()
//{
//	Person s1;
//	//Person s2 = s1;
//	Person s3 = std::move(s1);
//
//	//Person s4("xxxxxxxxxxxxxxxxxxxxxxxxxxx", 1);
//	//s4 = std::move(s2);
//
//	// 输出
//	// string(char* str)-构造
//	// string(char* str) - 移动构造
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//class Example
//{
//public:
//	Example(int a,int b)
//		:_x(a)
//		,_y(b)
//	{
//		cout << "目标构造函数\n";
//	}
//
//	// 委托构造：类似于派生类复用基类
//	Example(int a)
//		:Example(a,0)
//	{
//		cout << "委托构造函数\n";
//	}
//
//	int _x;
//	int _y;
//};
//
//class Time 
//{
//public:
//	Time(int h, int m)
//		:_hour(h)
//		,_minute(m)
//	{ }
//
//	// “Time”: 对委托构造函数的调用应仅为成员初始值设定项
//	// “_second”: 已初始化
//	Time(int h,int m,int s)
//		:Time(h,m)
//		//,_second(s)
//	{ }
//
//private:
//	int _hour;
//	int _minute;
//	int _second = 0;
//};
//
//int main()
//{
//	Example(1, 2);
//	Example(1);
//
//	// 输出：
//	// 目标构造函数
//	// 目标构造函数
//	// 委托构造函数
//
//	return 0;
//}

//class Base
//{
//public:
//	Base(int x,double d)
//		:_x(x)
//		,_d(d)
//	{ }
//
//	Base(int x)
//		:_x(x)
//	{ }
//
//	Base(double d)
//		:_d(d)
//	{ }
//
//protected:
//	int _x = 0;
//	double _d = 0.0;
//};
//
////// 传统的派生类实现构造
////class Dervied :public Base
////{
////public:
////	Dervied(int x):Base(x){}
////	Dervied(double d):Base(d){}
////	Dervied(int x,double d):Base(x,d){}
////};
//
//// C++11继承基类的所有构造函数
//class Dervied :public Base
//{
//public:
//	using Base::Base;
//
////protected:
////	int _i = 0;
////	string _s;
//};
//
//// 非常长
//std::map<std::string, std::pair<std::string, std::string>>::iterator func();
//auto func() -> std::map<std::string, std::pair<std::string, std::string>>::iterator;
//
//int main()
//{
//	Dervied d1(1);
//	Dervied d2(1.1);
//	Dervied d3(2,2.2);
//
//	return 0;
//}

// ==========================lambda==========================

// -----------------------lambda表达式语法--------------------------
//int main()
//{
//	//// 一个简单的lambda表达式
//	//auto add1 = [](int x, int y)->int {return x + y; };
//
//	auto add1 = [](int x, int y) {return x + y; };	// 返回值类型可写可不写，编译器会自动推导
//	cout << add1(1, 2) << endl;
//
//	// 1、捕捉为空也不能省略 
//	// 2、参数为空可以省略 
//	// 3、返回值可以省略，可以通过返回对象自动推导 
//	// 4、函数题不能省略
//	auto func1 = []
//		{
//			cout << "hello Alice" << endl;
//			return 0;
//		};
//	func1();
//
//	int a = 0, b = 1;
//	auto swap1 = [](int& x, int& y)
//		{
//			int tmp = x;
//			x = y;
//			y = tmp;
//		};
//	swap1(a, b);
//	cout << a << ":" << b << endl;
//
//	// 输出：
//	// 3
//	// hello Alice
//	// 1:0
//
//	return 0;
//}

// ---------------------------lambda的应用-------------------------------
//struct Goods
//{
//	string _name;	// 名字
//	double _price;	// 价格
//	int _evaluate;	// 评价
//
//	// ...
//	Goods(const char* str,double price,int evaluate)
//		:_name(str)
//		,_price(price)
//		,_evaluate(evaluate)
//	{ }
//};
//
//struct ComparePriceLess
//{
//	bool operator()(const Goods& gl, const Goods& gr)
//	{
//		return gl._price < gr._price;
//	}
//};
//
//struct ComparePriceGreater
//{
//	bool operator()(const Goods& gl, const Goods& gr)
//	{
//		return gl._price > gr._price;
//	}
//};
//
//struct CompareEvaluateGreater
//{
//	bool operator()(const Goods& gl, const Goods& gr)
//	{
//		return gl._evaluate < gr._evaluate;
//	}
//};
//
//struct CompareEvaluateLess
//{
//	bool operator()(const Goods& gl, const Goods& gr)
//	{
//		return gl._evaluate < gr._evaluate;
//	}
//};
//
//int main()
//{
//	vector<Goods> v = { { "苹果", 2.1, 5 }, { "香蕉", 3, 4 }, { "橙子", 2.2, 3}, { "菠萝", 1.5, 4 } };
//
//	// 类似这样的场景，我们实现仿函数对象或者函数指针支持商品中 
//	// 不同项的比较，相对还是比较麻烦的，那么这里lambda就很好用了 
//
//	//sort(v.begin(), v.end(), ComparePriceLess());
//	//sort(v.begin(), v.end(), ComparePriceGreater());
//	//sort(v.begin(), v.end(), CompareEvaluateLess());
//	//sort(v.begin(), v.end(), CompareEvaluateGreater());
//
//	//auto priceLess = [](const Goods& gl, const Goods& gr)
//	//	{
//	//		return gl._price < gr._price;
//	//	};
//
//	//sort(v.begin(), v.end(), priceLess);
//
//	sort(v.begin(), v.end(), [](const Goods& gl, const Goods& gr) {
//		return gl._price < gr._price;
//		});
//
//	sort(v.begin(), v.end(), [](const Goods& gl, const Goods& gr) {
//		return gl._price > gr._price;
//		});
//
//	sort(v.begin(), v.end(), [](const Goods& gl, const Goods& gr) {
//		return gl._evaluate < gr._evaluate;
//		});
//
//	sort(v.begin(), v.end(), [](const Goods& gl, const Goods& gr) {
//		return gl._evaluate > gr._evaluate;
//		});
//
//	return 0;
//}

// --------------------------捕捉列表-------------------------
int x = 0;
// 捕捉列表必须为空，因为全局变量不用捕捉就可以用，没有可被捕捉的变量
auto func1 = []()
	{
		x++;
	};

class A
{
public:
	void Func()
	{
		int x = 0, y = 1;

		// 隐式捕捉
		auto f1 = [=]
			{
				_a1++;
				return x + y + _a1 + _a2;
			};

		cout << f1() << endl;

		auto f2 = [&]
			{
				x++;
				_a1++;
				return x + y + _a1 + _a2;
			};

		cout << f2() << endl;

		// 捕捉this本质是可以访问成员变量
		auto f3 = [x, this]
			{
				_a1++;
				return x + _a1 + _a2;
			};

		cout << f3() << endl;
	}

private:
	int _a1 = 0;
	int _a2 = 1;
};

int main()
{
	// 只能用当前lambda局部域捕捉的对象和全局对象
	// 捕获列表的意义，本质更方便的使用当前局部域的对象
	int a = 0, b = 1, c = 2, d = 3;
	// auto func1=[a,&b] () mutable
	auto func1 = [a, &b]
		{
			// 值捕捉的变量不能修改，引用捕捉的变量可以修改
			// a++
			b++;
			int ret = a + b;
			x++;
			return ret;
		};
	cout << func1() << endl;

	// 隐式值捕捉
	// 用了哪些变量就捕捉哪些变量
	auto func2 = [=]
		{
			int ret = a + b + c;
			return ret;
		};
	cout << func2() << endl;

	// 隐式值捕捉
	// 用了哪些变量就捕捉哪些变量
	auto func3 = [&]
		{
			a++;
			c++;
			d++;
		};
	func3();
	cout << a << " " << b << " " << c << " " << d << endl;

	// 混合捕捉1
	auto func4 = [&,a,b]
		{
			//a++;
			//b++;
			c++;
			d++;
			return a + b + c + d;
		};
	func4();
	cout << a << " " << b << " " << c << " " << d << endl;

	// ----------------验证：lambda底层是编译器生成的仿函数（更轻量级的）-------------------

	// 仿函数
	//class lambda5
	//{
	//public:
	//	lambda5(int a_,int b_)
	//		:a(a_)
	//		,b(b_)
	//	{ }

	//	int operator()(int x)
	//	{
	//		++b;
	//		return a + b + x;
	//	}

	//private:
	//	const int a;
	//	int& b;
	//};
	//// 运行结果：
	//// 2
	//// 4
	//// 1 2 3 4
	//// 1 2 4 5

	// lambda
	auto func5 = [a, &b](int x)
		{
			++b;
			return a + b + x;
		};
	// 等价于
	// lambda func5(a, b);
	func5(1);
	//// 运行结果：
	//// 2
	//// 4
	//// 1 2 3 4
	//// 1 2 4 5

	// 结果完全一样！猜想得到验证！

	return 0;
}