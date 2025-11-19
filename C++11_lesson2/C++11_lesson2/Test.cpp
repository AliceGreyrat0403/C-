#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
#include<assert.h>
#include<algorithm>
#include<string.h>
using namespace std;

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

#include"list.h"

//int main()
//{
//	jqj::list<Alice::string> lt;
//	cout << "**************************" << endl;
//
//	Alice::string s1("111111111111111111");
//	lt.push_back(s1);
//	cout << "**************************" << endl;
//
//	lt.push_back("2222222222222222222222222222222222");
//	cout << "**************************" << endl;
//
//	lt.push_back("3333333333333333333333333333333");
//	cout << "**************************" << endl;
//
//	// 左值move本质是授予别人转移你的数据资源的权限，所以要谨慎，move过的左值以后就不能再用了
//	lt.push_back(move(s1));
//	cout << "**************************" << endl;
//	// 运行结果如下：
//	//string(char* str) - 构造
//	//string(char* str) - 构造
//	//****************************
//	//string(char* str) - 构造
//	//string(char* str) - 构造
//	//****************************
//	//string(char* str) - 构造
//	//string(char* str) - 构造
//	//****************************
//	//string(char* str) - 构造
//	//string(char* str) - 构造
//	****************************
//	//string(char* str) - 构造
//	//****************************
//
//	// 右值引用绑定后，右值引用的属性是左值（本身属性是左值）->要move一下
//	// 为什么要这样设计？为了让它能够修改！
//
//	return 0;
//}

// =====================引用折叠=======================
// 由于引用折叠限定，f1实例化以后总是一个左值引用
template<class T>
void f1(T& x)
{}

// 由于引用折叠限定，f2实例化以后可以是左值引用，也可以是右值引用
template<class T>
void f2(T&& x)
{}

//int main()
//{
//	//int&& & r = i;	// C++不能直接定义引用的引用
//
//	// 可以typedef
//	typedef int& lref;
//	typedef int&& rref;
//
//	int n = 0;
//	// 引用折叠
//	lref& r1 = n;	// r1的类型是 int&
//	lref&& r2 = n;	// r2的类型是 int&
//	rref& r3 = n;	// r3的类型是 int&
//	rref&& r4 = 1;	// r4的类型是 int&&
//
//	// 没有折叠->实例化为void f1(int& x)
//	f1<int>(n);
//	f1<int>(0);	// 报错
//
//	// 折叠->实例化为void f1(int& x)
//	f1<int>(n);
//	f1<int>(0);	// 报错
//
//	// 折叠->实例化为void f1(const int& x)
//	f1<const int&>(n);
//	f1<const int&>(0);
//
//	// 折叠->实例化为void f1(const int& x)
//	f1<const int&&>(n);
//	f1<const int&&>(0);
//
//	// 没有折叠->实例化为void f2(int&& x)
//	f2<int>(n);		// 报错
//	f2<int>(0);
//
//	// 折叠->实例化为void f2(int& x)
//	f2<int&>(n);		
//	f2<int&>(0);		// 报错
//
//	// 折叠->实例化为void f2(int&& x)
//	f2<int&&>(n);		// 报错
//	f2<int&&>(0);	
//
//	return 0;
//}

// 万能引用
// 传左值，实例化出左值引用的Function函数
// 传右值，实例化出右值引用的Function函数
//template<class T>
//void Function(T&& t)
//{
//	int a = 0;
//	T x = a;
//	//x++;		// 有没有const，const引用左值不能改变
//	cout << &a << endl;
//	cout << &x << endl << endl;
//}

int main()
{
	// 10是右值，推导出T为int，模板实例化为void Function(int&& t)
	Function(10);

	int a;
	// a是左值，推导出T为int&，引用折叠，模板实例化为void Function(int& t)
	Function(a);	// 左值

	// std::move(a)是右值，推导出T为int，模板实例化为void Function(int&& t)
    Function(std::move(a)); // 右值


	const int b = 8;
	// b是左值，推导出T为const int&，引用折叠，模板实例化为void Function(const int& t)
    // 所以Function内部会编译报错，x不能++
	Function(b);
	
	// std::move(b)右值，推导出T为const int，模板实例化为void Function(const int&& t)
    // 所以Function内部会编译报错，x不能++
	Function(std::move(b));	// const 右值

	// 运行结果：
	//	000000DEA84FF9E4
	//	000000DEA84FFA04

	//	000000DEA84FF9E4
	//	000000DEA84FF9E4

	//	000000DEA84FF9E4
	//	000000DEA84FFA04

	//	000000DEA84FF9E4
	//	000000DEA84FF9E4

	//	000000DEA84FF9E4
	//	000000DEA84FFA04

	return 0;
}

void Fun(int& x) { cout << "左值引用" << endl; }
void Fun(const int& x) { cout << "const 左值引用" << endl; }
void Fun(int&& x) { cout << "右值引用" << endl; }
void Fun(const int&& x) { cout << "const 右值引用" << endl; }

// 万能引用
template<class T>
void Function(T&& t)
{
	Fun(forward<T>(t));		// 完美转发
}

int main()
{
	// 10是右值，推导出T为int，模板实例化为void Function(int&& t)
	Function(10); // 右值

	int a;
	// a是左值，推导出T为int&，引用折叠，模板实例化为void Function(int& t)
	Function(a); // 左值
	// std::move(a)是右值，推导出T为int，模板实例化为void Function(int&& t)
	Function(std::move(a)); // 右值

	const int b = 8;
	// b是左值，推导出T为const int&，引用折叠，模板实例化为void Function(const int& t)
	Function(b); // const 左值

	// std::move(b)右值，推导出T为const int，模板实例化为void Function(const int&& t)
	Function(std::move(b)); // const 右值

	// 运行结果：
	// 右值引用
	// 左值引用
	// 右值引用
	// const 左值引用
	// const 右值引用

	return 0;
}

// ================可变参数模板==================
//template<class ...Args>
//void Print(Args&&...args)
//{
//	cout << sizeof...(args) << endl;
//}
//
//// 编译器底层原理还是一样，实例化生成对应参数类型和个数的多个函数
//void Print()
//{
//	cout << 0 << endl;
//}
//
//void Print(int&& x)
//{
//	cout << 1 << endl;
//}
//
//void Print(double& d, string&& s)
//{
//	cout << 2 << endl;
//}
//
//int main()
//{
//	double x = 2.2;
//	Print();	// 包里有0个参数
//	Print(1);	// 包里有1个参数
//	Print(x, string("xxxxxx"));	// 包里有2个参数
//	Print(1.1, string("xxxxxx", x));	// 包里有3个参数
//
//	// 运行结果：
//	// 0
//	// 1
//	// 2
//	// 2
//
//	return 0;
//}
//
//// 原理1：编译本质这里会结合引用折叠规则实例化出以下四个函数 
//void Print();
//void Print(int&& arg1);
//void Print(int&& arg1, string&& arg2);
//void Print(double&& arg1, string&& arg2, double& arg3);
//// 原理2：更本质去看没有可变参数模板，我们实现出这样的多个函数模板才能支持
//// 这里的功能，有了可变参数模板，我们进一步被解放，他是类型泛化基础 
//// 上叠加数量变化，让我们泛型编程更灵活。 
//void Print();
//template <class T1>
//void Print(T1&& arg1);
//template <class T1, class T2>
//void Print(T1&& arg1, T2&& arg2);
//template <class T1, class T2, class T3>
//void Print(T1&& arg1, T2&& arg2, T3&& arg3);
//// ...
//
//// 编译时递归推导解析参数
//template<class ...Args>
//void Print(Args&&...args)
//{
//	for (size_t i = 0; i < sizeof...(args); i++)
//	{
//		// 错误写法，不能凭感觉
//		cout << args[i] << " ";
//	}
//	cout << endl;
//}

// ==============包扩展==============
// 可变模板参数 
// 参数类型可变 
// 参数个数可变 
// 打印参数包内容 
//template <class ...Args>
//void Print(Args... args)
//{
//	// 可变参数模板编译时解析 
//	// 下面是运行获取和解析，所以不支持这样用 
//	cout << sizeof...(args) << endl;
//	for (size_t i = 0; i < sizeof...(args); i++)
//	{
//		cout << args[i] << " ";
//	}
//
//	cout << endl;
//}

//void ShowList()
//{
//	// 编译器时递归的终止条件，参数包是0个时，直接匹配这个函数
//	cout << endl;
//}
//
//template<class T,class ...Args>
//void ShowList(T x, Args ...args)
//{
//	cout << x << " ";
//
//	// args是N个参数的参数包
//    // 调用ShowList，参数包的第一个传给x，剩下N-1传给第二个参数包
//	ShowList(args...);
//}
//
//template<class ...Args>
//void Print(Args&&...args)
//{
//	// 解析参数包，递归推导
//	ShowList(args...);
//}
//
//int main()
//{
//	Print();	
//	Print(1);	
//	Print(1, string("xxxxxx"));	
//	Print(1, string("xxxxxx", 2.2));
//
//	// 运行结果：
//	// (空)
//	// 1
//	// 1 xxxxxx
//	// 1 xx
//
//	return 0;
//}

//// C++17：折叠表达式
//template<class ...Args>
//void Print(Args&&...args)
//{
//	((cout << args << " "), ...);
//
//	cout << "\n";
//}
//
//// Print(1, string("xxxxxx", 2.2));
//// 实例化为下面的函数
//void Print(int x, string y, double z)
//{
//	//((cout << args << " "), ...);
//	((cout << x << " "), (cout << y << " "), (cout << z << " "));
//
//	cout << "\n";
//}
//
//int main()
//{
//	Print();
//	Print(1);
//	Print(1, string("xxxxxx"));
//	Print(1, string("xxxxxx", 2.2));
//
//	// 运行结果：
//	// (空)
//	// 1
//	// 1 xxxxxx
//	// 1 xx
//
//	return 0;
//}

#include<list>

// emplace_back总体而言是更加高效的，推荐以后使用emplace系列替代insert和push系列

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
	int y;
	int m;
	int d;

	Date(int year, int month, int day)
		: y(year), m(month), d(day)
	{}
};


int main()
{
	list<pair<Alice::string, int>> lt1;

	// 跟push_back一样
	// 构造pair + 拷贝/移动构造pair到list的节点中data上
	pair<Alice::string, int> kv("苹果", 1);
	lt1.emplace_back(kv);
	cout << "****************************" << endl;

	// 跟push_back一样
	lt1.emplace_back(move(kv));
	cout << "****************************" << endl;

	// 直接把构造pair参数包往下传，直接用pair参数包构造pair
	// 这里达到的效果是push_back做不到的
	lt1.emplace_back("苹果", 1);
	//lt1.push_back("苹果", 1); // 错误，要传pair或者{}隐式转换pair的值
	//lt1.push_back({"苹果", 1}); // 要传pair或者{}隐式转换pair的值
	cout << "****************************" << endl;

	list<Date> lt;
	// 构造 + 拷贝构造
	Date d1{ 2025,11,18 };
	lt.push_back(d1);

	lt.push_back({ 2025, 11, 18 });

	// 传构造Date的参数，传给形参参数包，参数包往下不断传递，最后直接构造到链表节点上
	// 直接构造
	lt.emplace_back(2025, 11, 18);

	// 运行结果：
	// string(char* str) - 构造
	// string(char* str) - 拷贝构造
	// ****************************
	// string(char* str) - 移动构造
	// ****************************
	// string(char* str) - 构造
	// ****************************

	return 0;
}