#define  _CRT_SECURE_NO_WARNINGS  1
//#include<iostream>
//#include<vector>
//#include<map>
//#include<list>
//#include<string>
//using namespace std;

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

//int main()
//{
//	Alice::string ret = Alice::addStrings("11111", "2222");
//	cout << &ret << endl;
//	// 输出：
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// string(char* str) - 构造
//	// 0000005F958FFB58
//	// 0000005F958FFB58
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
//	// 000000715832F648
//	// string(char* str) - 移动赋值
//	// 000000715832F4B8
//}

// -------右值引用和移动语义在传参中的提效-------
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
//	// string(char* str) - 构造
//	// string(char* str) - 拷贝构造
//	// **************************
//	// string(char* str) - 构造
//	// string(char* str) - 拷贝构造
//	// **************************
//	// string(char* str) - 构造
//	// string(char* str) - 拷贝构造
//	// **************************
//	// string(char* str) - 构造
//	// string(char* str) - 拷贝构造
//	// **************************
//	// string(char* str) - 拷贝构造
//	// **************************
//
//	// 右值引用绑定后，右值引用的属性是左值（本身属性是左值）->要move一下
//	// 为什么要这样设计？为了让它能够修改！
//
//	return 0;
//}

// =====================引用折叠=======================
//// 由于引用折叠限定，f1实例化以后总是一个左值引用
//template<class T>
//void f1(T& x)
//{}
//
//// 由于引用折叠限定，f2实例化以后可以是左值引用，也可以是右值引用
//template<class T>
//void f2(T&& x)
//{}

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
//
//int main()
//{
//	// 10是右值，推导出T为int，模板实例化为void Function(int&& t)
//	Function(10);
//
//	int a;
//	// a是左值，推导出T为int&，引用折叠，模板实例化为void Function(int& t)
//	Function(a);	// 左值
//
//	// std::move(a)是右值，推导出T为int，模板实例化为void Function(int&& t)
//    Function(std::move(a)); // 右值
//
//
//	const int b = 8;
//	// b是左值，推导出T为const int&，引用折叠，模板实例化为void Function(const int& t)
//    // 所以Function内部会编译报错，x不能++
//	Function(b);
//	
//	// std::move(b)右值，推导出T为const int，模板实例化为void Function(const int&& t)
//    // 所以Function内部会编译报错，x不能++
//	Function(std::move(b));	// const 右值
//
//	// 运行结果：
//	//	000000DEA84FF9E4
//	//	000000DEA84FFA04
//
//	//	000000DEA84FF9E4
//	//	000000DEA84FF9E4
//
//	//	000000DEA84FF9E4
//	//	000000DEA84FFA04
//
//	//	000000DEA84FF9E4
//	//	000000DEA84FF9E4
//
//	//	000000DEA84FF9E4
//	//	000000DEA84FFA04
//
//	return 0;
//}

//void Fun(int& x) { cout << "左值引用" << endl; }
//void Fun(const int& x) { cout << "const 左值引用" << endl; }
//void Fun(int&& x) { cout << "右值引用" << endl; }
//void Fun(const int&& x) { cout << "const 右值引用" << endl; }
//
//// 万能引用
//template<class T>
//void Function(T&& t)
//{
//	Fun(forward<T>(t));		// 完美转发
//}
//
//int main()
//{
//	// 10是右值，推导出T为int，模板实例化为void Function(int&& t)
//	Function(10); // 右值
//
//	int a;
//	// a是左值，推导出T为int&，引用折叠，模板实例化为void Function(int& t)
//	Function(a); // 左值
//	// std::move(a)是右值，推导出T为int，模板实例化为void Function(int&& t)
//	Function(std::move(a)); // 右值
//
//	const int b = 8;
//	// b是左值，推导出T为const int&，引用折叠，模板实例化为void Function(const int& t)
//	Function(b); // const 左值
//
//	// std::move(b)右值，推导出T为const int，模板实例化为void Function(const int&& t)
//	Function(std::move(b)); // const 右值
//
//	// 运行结果：
//	// 右值引用
//	// 左值引用
//	// 右值引用
//	// const 左值引用
//	// const 右值引用
//
//	return 0;
//}

//// ================可变参数模板==================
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
template <class ...Args>
void Print(Args... args)
{
 // 可变参数模板编译时解析 
 // 下面是运行获取和解析，所以不支持这样用 
	cout << sizeof...(args) << endl;
	for (size_t i = 0; i < sizeof...(args); i++)
	{
		cout << args[i] << " ";
	}
	
	cout << endl;
}
 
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

// C++17：折叠表达式
template<class ...Args>
void Print(Args&&...args)
{
	((cout << args << " "), ...);

	cout << "\n";
}

// Print(1, string("xxxxxx", 2.2));
// 实例化为下面的函数
void Print(int x, string y, double z)
{
	//((cout << args << " "), ...);
	((cout << x << " "), (cout << y << " "), (cout << z << " "));

	cout << "\n";
}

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
	{}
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

//int main()
//{
//	// 只能用当前lambda局部域捕捉的对象和全局对象
//	// 捕获列表的意义，本质更方便的使用当前局部域的对象
//	int a = 0, b = 1, c = 2, d = 3;
//	// auto func1=[a,&b] () mutable
//	auto func1 = [a, &b]
//		{
//			// 值捕捉的变量不能修改，引用捕捉的变量可以修改
//			// a++
//			b++;
//			int ret = a + b;
//			x++;
//			return ret;
//		};
//	cout << func1() << endl;
//
//	// 隐式值捕捉
//	// 用了哪些变量就捕捉哪些变量
//	auto func2 = [=]
//		{
//			int ret = a + b + c;
//			return ret;
//		};
//	cout << func2() << endl;
//
//	// 隐式值捕捉
//	// 用了哪些变量就捕捉哪些变量
//	auto func3 = [&]
//		{
//			a++;
//			c++;
//			d++;
//		};
//	func3();
//	cout << a << " " << b << " " << c << " " << d << endl;
//
//	// 混合捕捉1
//	auto func4 = [&, a, b]
//		{
//			//a++;
//			//b++;
//			c++;
//			d++;
//			return a + b + c + d;
//		};
//	func4();
//	cout << a << " " << b << " " << c << " " << d << endl;
//
//	// ----------------验证：lambda底层是编译器生成的仿函数（更轻量级的）-------------------
//
//	// 仿函数
//	//class lambda5
//	//{
//	//public:
//	//	lambda5(int a_,int b_)
//	//		:a(a_)
//	//		,b(b_)
//	//	{ }
//
//	//	int operator()(int x)
//	//	{
//	//		++b;
//	//		return a + b + x;
//	//	}
//
//	//private:
//	//	const int a;
//	//	int& b;
//	//};
//	//// 运行结果：
//	//// 2
//	//// 4
//	//// 1 2 3 4
//	//// 1 2 4 5
//
//	// lambda
//	auto func5 = [a, &b](int x)
//		{
//			++b;
//			return a + b + x;
//		};
//	// 等价于
//	// lambda func5(a, b);
//	func5(1);
//	//// 运行结果：
//	//// 2
//	//// 4
//	//// 1 2 3 4
//	//// 1 2 4 5
//
//	// 结果完全一样！猜想得到验证！
//
//	return 0;
//}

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
	{
	}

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

//int main()
//{
//	// 类型擦除
//	function<int(int, int)> f1 = f;
//	function<int(int, int)> f2 = Functor();
//	function<int(int, int)> f3 = [](int a, int b) {return a + b; };
//	cout << f1(1, 1) << endl;
//	cout << f2(1, 1) << endl;
//	cout << f3(1, 1) << endl;
//
//	vector<function<int(int, int)>> v;
//	v.push_back(f);
//	v.push_back(Functor());
//	v.push_back([](int a, int b) {return a + b; });
//
//	for (auto& f : v)
//	{
//		cout << f(1, 1) << endl;
//	}
//	cout << endl;
//
//	//function<int(int, int)> f4 = Plus::plusi;
//	function<int(int, int)> f4 = &Plus::plusi;
//	cout << f4(1, 1) << endl;
//
//	function<double(Plus*, double, double)> f5 = &Plus::plusd;
//	Plus ps;
//	cout << f5(&ps, 1.1, 1.1) << endl;
//
//	function<double(Plus, double, double)> f6 = &Plus::plusd;
//	cout << f6(ps, 1.1, 1.1) << endl;
//
//	function<double(Plus, double, double)> f7 = &Plus::plusd;
//	cout << f7(Plus(), 1.1, 1.1) << endl;		// Plus()：匿名对象
//
//	function<double(Plus&&, double, double)> f8 = &Plus::plusd;
//	cout << f8(Plus(), 1.1, 1.1) << endl;
//
//	auto pf1 = &Plus::plusd;
//	Plus* ptr = &ps;
//	cout << (ps.*pf1)(1.1, 1.1) << endl;
//	cout << (ptr->*pf1)(1.1, 1.1) << endl;	// 无法显式传this指针
//
//	return 0;
//}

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