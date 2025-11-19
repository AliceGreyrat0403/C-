#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
#include<vector>
#include<map>
#include<list>
#include<string>
using namespace std;

// ========================列表初始化===========================

// ------Point——C++98中的{}------

//struct Point
//{
//	int _x; 
//	int _y;
//};
//
//// C++98中的{}
//int main()
//{
//	// C++98
//	int array1[] = { 1,2,3,4,5 };
//	int array2[] = { 0 };
//	Point p = { 1,2 };
//
//	return 0;
//}

//// ------Date日期类——C++11中的{}------
//class Date
//{
//public:
//	Date(int year = 1,int month = 1,int day = 1)
//		:_year(year)
//		,_month(month)
//		,_day(day)
//	{
//		cout << "Date(int year,int month,int day)" << endl;
//	}
//
//	Date(const Date& d)
//		:_year(d._year)
//		, _month(d._month)
//		, _day(d._day)
//	{
//		cout << "Date(const Date& d)" << endl;
//	}
//
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//
//void Insert(const Date& d)
//{
//	// ...
//}
//
//Date func()
//{
//	//Date d(2025, 11, 15);
//	//return d;
//
//	//return { 2025, 11, 15 };
//
//	//Date d;
//	//return d;
//
//	return {};
//}
//
//// C++11中的{}
//int main()
//{
//	Date d1(2025, 11, 15);
//
//	Date d2 = 2025;
//
//	// 自定义类型支持
//	// 这里本质是用{ 2025, 11, 15 }构造一个Date临时对象 
//	// 临时对象再去拷贝构造d1，编译器优化后合二为一变成{ 2025, 11, 15 }直接构造初始化d1
//	// 运行一下，我们可以验证上面的理论，发现是没调用拷贝构造的
//	Date d5 = { 2025, 11, 15 };
//	Date d6{ 2025, 11, 15 };
//	Date d7{};	// 不传参数，调用默认构造；固定个数，可以传不同类型
//
//	Insert(2025);
//	Insert({ 2025, 11, 15 });
//  // 一切对象都可用{}初始化
//	// 内置类型
//	int i = 0;
//	int j = { 1 };
//	int k{ 2 };
//	int m{}; // 现代C++初始化趋向于用{}进行初始化
//
//	// 输出结果：
//	// Date(int year, int month, int day)
//	// Date(int year, int month, int day)
//	// Date(int year, int month, int day)
//	// Date(int year, int month, int day)
//	// Date(int year, int month, int day)
//	// Date(int year, int month, int day)
//	// Date(int year, int month, int day)
//
//	return 0;
//}

//// -------------{}：initializer_list <T>----------------
//int main()
//{
//	// vector
//	vector<int> v1 = { 1,2,3,4,5 };			// 需求不固定，1~n个，必须传同一个类型
//	vector<int> v2{ 1,2,3,4,4,5,6,7,8,8,9 };
//
//	// map
//	map<string, string> dict = { { "sort","排序" }, { "string","字符串" } };
//
//	v1 = { 10,20,30 ,40 };
//
//	// 验证：
//	auto il = { 10,20,30 ,40 };
//	cout << typeid(il).name() << endl; // 打印结果
//	// 输出：class std::initializer_list<int> 
//	// 如"v1 = { 10,20,30 ,40 };"，如果是走隐式类型转换传给vinitializer_list<T>：支持任意多个值初始化容器
//
//	std::initializer_list<int> mylist;
//	mylist = { 10,20,30,40 };
//	cout << sizeof(mylist) << endl;
//	// 输出：16
//
//	// 这里begin和end返回的值是initializer_list对象中存的两个指针
//	// 这两个指针的值跟i的地址接近，说明数组存在栈上——数据量一多数组会存到堆上
//	int i = 0;
//	cout << mylist.begin() << endl;
//	cout << mylist.end() << endl;
//	cout << &i << endl;
//	//	输出：
//	//	0000006EBAAFFB18
//	//	0000006EBAAFFB28
//	//	0000006EBAAFF6A4
//
//	return 0;
//}

// =============右值引用和移动语义==============
//int main()
//{
//	// -------左值，可以取地址-------
//	// 左值：左值是一个表示数据的表达式(如变量名或解引用的指针)，一般是有持久状态，存储在内存中，
//	// 我们可以获取它的地址，左值可以出现赋值符号的左边，也可以出现在赋值符号右边。
//	// 定义时const修饰符后的左值，不能给他赋值，但是可以取它的地址（区别）。
//	
//	// 验证左值都可以取地址
//	// 以下的p、b、c、*p、s、s[0]就是常见的左值
//	int* p = new int(0);
//	int b = 1;
//	const int c = b;
//	*p = 10;
//	string s("11111111111111111111111111111");
//	s[0] = 'x';
//
//	cout << &p << endl;
//	cout << &b << endl;
//	cout << &c << endl;
//	cout << &(*p) << endl;
//	cout << &s << endl;
//	//cout << &s[0] << endl; // 输出：x1111111111111111111111111111，强转成void*返回
//	cout << (void*)&s[0] << endl;
//	//	输出：
//	//	000000CB1E7EF4B8
//	//	000000CB1E7EF4D4
//	//	000000CB1E7EF4F4
//	//	00000270883D7EB0
//	//	000000CB1E7EF518
//	//	00000270883E1930
//
//	// -------右值，不能取地址-------
//	// 右值：右值也是一个表示数据的表达式，要么是字面值常量、要么是表达式求值过程中创建的临时对象
//	// 右值可以出现在赋值符号的右边，但是一般不能出现出现在赋值符号的左边，右值不能取地址（区别）。
//
//	double x = 1.1, y = 2.2, z = 3.3;
//
//	// 以下几个10、x + y、fmin(x, y)、string("11111")都是常见的右值
//	10;
//	x + y;
//	fmin(x, y);
//	string("11111");	// 数据量小存栈上，大存到堆上
//
//	//// 编译报错
//	//cout << &10 << endl;		// 编译报错：常量上的“&”
//	//// 表达式必须为左值或函数指示符
//	//cout << &(x + y) << endl;
//	//cout << &(fmin(x, y)) << endl;
//	//cout << &string("11111") << endl;
//
//	return 0;
//}

//// -------左值引用、右值引用可以相互交叉-------
//int main()
//{
//	// -------左值，可以取地址-------
//	// 以下的p、b、c、*p、s、s[0]就是常见的左值
//	int* p = new int(0);
//	int b = 1;
//	const int c = b;
//	*p = 10;
//	string s("11111");
//	s[0] = 'x';
//	double x = 1.1, y = 2.2, z = 3.3;
//
//	// 左值引用给左值取别名
//	int& r1 = b;
//	int*& r2 = p;
//	int& r3 = *p;
//	string& r4 = s;
//	char& r5 = s[0];
//
//	// 右值引用给右值取别名
//	int&& rr1 = 10;
//	double&& rr2 = x + y;
//	double&& rr3 = fmin(x, y);
//	string&& rr4 = string("11111");
//
//	// 左值引用不能直接引用右值，但是const左值引用可以直接引用右值
//	// 语法上不能修改，但是可以间接修改
//	const int& rx1 = 10;
//	const double& rx2 = x + y;
//	const double& rx3 = fmin(x, y);
//	const string& rx4 = string("11111");
//
//	// 右值引用不能直接引用左值，但是右值引用可以直接引用move（左值）
//	int&& rrx1 = move(b);		
//	int*&& rrx2 = move(p);
//	int&& rrx3 = move(*p);
//	string&& rrx4 = move(s);
//	string&& rrx5 = (string&&)s;
//
//	// 右值引用绑定后，右值引用的属性是左值（本身属性是左值）->要move一下
//	int&& rrrx1 = move(rrx1);	// 右值引用不能直接修改（没有赋值什么的），通过右值引用修改（左值属性）
//
//	return 0;
//}

//// -------右值引用延长匿名对象的生命周期-------
//class A
//{
//public:
//	A()
//	{
//		cout << "A()" << endl;
//	}
//
//	~A()
//	{
//		cout << "~A()" << endl;
//	}
//};
//
//int main()
//{
//	//A aa1;
//	//// 输出：
//	//// A()
//	//// ~A()
//
//	A aa1;
//
//	// 延长匿名对象的生命周期
//	const A& ref1 = A();
//	A&& ref2 = A();			// 右值引用延长匿名对象的生命周期
//
//	cout << "main end" << endl;
//	// 输出：
//	// A()
//	// A()
//	// A()
//	// main end
//	// ~A()
//	// ~A()
//	// ~A()
//
//	return 0;
//}

//// -------左值和右值的参数匹配问题：左值引用重载和右值引用重载验证-------
//void f(int& x)
//{
//	std::cout << "左值引用重载 f(" << x << ")\n";
//}
//
//void f(const int& x)
//{
//	std::cout << "const的左值引用重载 f(" << x << ")\n";
//}
//
//void f(int&& x)
//{
//	std::cout << "右值引用重载 f(" << x << ")\n";
//}
//
//int main()
//{
//	f(10);
//
//	int a = 20;
//	f(a);
//
//	const int b = 20;
//	f(b);
//
//	// 右值引用本身的属性是左值
//	int&& x = 1;
//	f(x);				// 调用f(int& x)
//	f(std::move(x));	// 调用f(int&& x)
//	// 输出：
//	// 右值引用重载 f(10)
//	// 左值引用重载 f(20)
//	// const的左值引用重载 f(20)
//	// 左值引用重载 f(1)
//	// 右值引用重载 f(1)
//
//	return 0;
//}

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
			,_capacity(_size)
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
			cout << "string(char* str)-构造" << endl;

			reserve(s._capacity);
			for (auto ch : s)
			{
				push_back(ch);
			}
		}

		// 移动构造
		string(string&& s)
		{
			cout << "string(char* str)-构造" << endl;
			swap(s);		// 交换后s持有原对象的资源
		}		// s析构时会释放原对象的资源，但原对象现在持有什么？

		string& operator=(const string& s)
		{
			cout << "string(char* str)-构造" << endl;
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
			cout << "string(char* str)-构造" << endl;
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

//int main()
//{
//	Alice::string ret = Alice::addStrings("11111", "2222");
//	cout << &ret << endl;
//	// 输出：
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// 0000002A676FF898
//	// 0000002A676FF898
//}

//int main()
//{
//	Alice::string ret;
//	// ...
//	ret = Alice::addStrings("11111", "2222");
//	cout << &ret << endl;
//	 ////assert断言报错了
//	// 运行成功，输出：
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// 000000CEA432FAF8
//	// string(char* str) - 构造
//	// 000000CEA432F968
//}

// 右值引用和移动语义在传参中的提效
#include"list.h"

int main()
{
	jqj::list<Alice::string> lt;
	cout << "**************************" << endl;

	Alice::string s1("111111111111111111");
	lt.push_back(s1);
	cout << "**************************" << endl;

	lt.push_back("2222222222222222222222222222222222");
	cout << "**************************" << endl;

	lt.push_back("3333333333333333333333333333333");
	cout << "**************************" << endl;

	// 左值move本质是授予别人转移你的数据资源的权限，所以要谨慎，move过的左值以后就不能再用了
	lt.push_back(move(s1));
	cout << "**************************" << endl;
	// 运行结果如下：
	//string(char* str) - 构造
	//string(char* str) - 构造
	//* *************************
	//string(char* str) - 构造
	//string(char* str) - 构造
	//* *************************
	//string(char* str) - 构造
	//string(char* str) - 构造
	//* *************************
	//string(char* str) - 构造
	//string(char* str) - 构造
	//* *************************
	//string(char* str) - 构造
	//* *************************

	// 右值引用绑定后，右值引用的属性是左值（本身属性是左值）->要move一下
	// 为什么要这样设计？为了让它能够修改！

	return 0;
}