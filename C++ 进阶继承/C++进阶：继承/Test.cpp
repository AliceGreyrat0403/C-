#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
#include<vector>
#include<list>
using namespace std;

//class Student
//{
//public:
//	// 进入校园/图书馆/实验室刷二维码等身份认证
//	void identity()
//	{
//		// ...
//	}
//	// 学习 
//	void study()
//	{
//		// ...
//	}
//protected:
//	string _name = "peter"; // 姓名 
//	string _address; // 地址 
//	string _tel; // 电话 
//	int _age = 18; // 年龄 
//	int _stuid; // 学号 
//};
//class Teacher
//{
//public:
//	// 进入校园/图书馆/实验室刷二维码等身份认证 
//	void identity()
//	{
//		// ...
//	}
//	// 授课 
//	void teaching()
//	{
//		//...
//	}
//protected:
//	string _name = "艾莉丝"; // 姓名 
//	int _age = 18; // 年龄 
//	string _address; // 地址 
//	string _tel; // 电话 
//	string _title; // 职称 
//};
//
//int main()
//{
//	return 0;
//}

// ==========================上课代码==========================

//class Person
//{
//public:
//	// 进入校园/图书馆/实验室刷二维码等身份认证
//	void identify()
//	{
//		cout << "void identify()" << _name << endl;
//	}
//
//	void func()
//	{
//		cout << _age << endl;
//	}
//
//protected:
//	string _name = "艾莉丝"; // 姓名
//	string _address; // 地址
//	string _tel; // 电话
//
//private:
//	int _age = 18; // 年龄
//};
//
//class Student : public Person
//{
//public:
//	// 学习
//	void study()
//	{
//		//// . . .
//		//// 基类私有成员（类比“爸爸的私房钱”），派生类中不可见，语法上限制不能直接使用
//		//cout << _age << endl;
//
//		// 但是可以间接使用
//		func();
//	}
//
//protected:
//	int _stuid; // 学号
//};
//
//class Teacher : public Person
//{
//public:
//	// 授课
//	void teaching()
//	{
//		// . . .
//	}
//
//protected:
//	string _title; // 职称 
//};
//
//int main()
//{
//	Student s;
//	Teacher t;
//	s.identify();
//	s.study();
//
//	return 0;
//}

//namespace jqj
//{
//	template<class T>
//	class stack : public vector<T>
//	{
//	public:
//		void push(const T& x)
//		{
//			// 但是模版是按需实例化的，调用了哪个成员函数，就实例化哪个
//			// push_back等成员函数未实例化，所以找不到
//			vector<T>::push_back(x);
//		}
//
//		void pop()
//		{
//			vector<T>::pop_back();
//		}
//
//		const T& top()
//		{
//			return vector<T>::back();
//		}
//
//		bool empty()
//		{
//			return vector<T>::empty();
//		}
//	};
//}
//
//int main()
//{
//	jqj::stack<int> st;
//	st.push(1);
//	st.push(2);
//	st.push(3);
//	while (!st.empty())
//	{
//		cout << st.top() << endl;
//		st.pop();
//	}
//
//	//// 但是模版是按需实例化的，调用了哪个成员函数，就实例化哪个
//	//// 构造/析构/push_back会实例化,其他成员函数就不会实例化
//	//vector<int> v;
//	//v.push_back(1);
//
//	return 0;
//}

//class Person
//{
//protected:
//	string _name; // 姓名
//	string _sex; // 性别
//	int _age; // 年龄
//};
//
//class Student : public Person
//{
//public:
//	int _Nu; // 学号
//};
//
//int main()
//{
//	// 类型转换
//	int i = 1;
//	double d = i;
//	const double& rd = i;
//
//	string s1 = "11111";
//	const string& rs = "11111"; // 常量，临时对象
//
//	Student s;
//	Person p = s;
//	// 特殊处理
//	Person& rp = s;
//	Person* ptr = &s;
//
//	//// 不支持强制类型转换
//	//s = (Student)p; // 强制类型转换
//
//	return 0;
//}

//// 继承中的作用域:隐藏规则
//class Person
//{
//protected:
//	string _name = "艾莉丝"; // 姓名
//	int _num = 1572; // 身份证号
//};
//
//class Student : public Person
//{
//public:
//	void Print()
//	{
//		cout << _num << endl;
//		cout << Person::_num << endl;
//	}
//
//protected:
//	int _num = 1517; // 学号
//};

//// 选择
//class A
//{
//public:
//	void fun()
//	{
//		cout << "func()" << endl;
//	}
//};
//
//class B : public A
//{
//public:
//	void fun(int i)
//	{
//		cout << "void func(int i)" << i << endl;
//	}
//};
//
//int main()
//{
//	//// 同名函数，只看函数名，不看参数，参数是否相同不重要
//	//Student s;
//	//s.Print();
//
//	B b;
//	b.fun(10);
//	//b.fun(); // 报错
//	b.A::fun(); // 解决方式
// 
// // 实践中不建议定义同名函数，完全是坑自个儿
//
//	return 0;
//}

//class Person
//{
//public:
//	Person(const char* name)
//		:_name(name)
//	{
//		cout << "Person()" << endl;
//	}
//
//	Person(const Person& p)
//		:_name(p._name)
//	{
//		cout << "Person(const Person& p)" << endl;
//	}
//
//	Person& operator=(const Person& p)
//	{
//		cout << "Person& operator=(const Person& p)" << endl;
//		if (this != &p)
//			_name = p._name;
//		return *this;
//	}
//
//	// 析构
//	~Person()
//	{
//		cout << "~Person()" << endl;
//	}
//
//protected:
//	string _name; // 姓名
//};
//
// //1、我们不写，默认生成的函数行为是什么？是否符合需求
// //2、不符合，我们要自己实现，如何实现？

//class Student : public Person
//{
//public:
//	Student(const char* name = "艾莉丝", int num = 18, const char* address = "武汉")
//		:Person(name)
//		,_num(num)
//		,_address(address)
//	{
//		cout << "Student()" << endl;
//	}
//
//	// 本质：可以把派生类当做多一个的自定义类型成员变量（基类）的普通类
//
//	Student(const Student& s)
//		:Person(s)
//		, _num(s._num)
//		, _address(s._address)
//	{
//		// 涉及到深拷贝，需要自己实现
//	}
//
//	Student& operator=(const Student& s)
//	{
//		if (this != &s)
//		{
//			Person::operator=(s);
//			_num = s._num;
//			_address = s._address;
//		}
//
//		return *this;
//		// 涉及到深拷贝，需要自己实现
//	}
//
//	~Student()
//	{
//		// 不用显示调用基类析构，编译器会在派生类析构结束之后自动调用析构
//		Person::~Person();
//		//// ...
//		// 隐式原因：为了安全性
//		cout << "~Student()" << endl;
//	}
//
//protected:
//	int _num; // 学号
//	string _address; // 地址
//	//int* _ptr;
//};
//
//// 构造
//// 继承的基类成员变量（整体对象）+ 自己的成员变量（遵循普通的规则，跟类和对象部分一样）
//// 默认生成的构造，派生类自己的成员，内置类型不确定，自定义类型调用默认构造，基类部分调用默认构造
//
//// 本质上可以把派生类当做多了自定义类型成员变量（基类）的普通类总，跟普通类原则一样
//
//// 派生类一般要自己的实现构造，不显示写析构、拷贝析构、赋值重载，除非派生类有深拷贝的资源
//
//int main()
//{
//	Student s1;
//	//Student s2("艾莉丝", 15);
//	//Student s3(s2);
//
//	//s1 = s3; 
//
//	//Person p = s1;
//
//	return 0;
//}
//
//// 总结
//// 1、跟普通类的原则基本上一样
//// 2、派生类一般要自己实现构造，不需要写拷贝构造、析构、赋值重载
//// 3、除非派生类有深拷贝的资源

////// 前置声明
////class Student;
//
//class Person
//{
//	// 友元关系不能被子类继承
//	friend void Display(const Person& p, const Student& s);
//public:
//protected:
//	string _name; // 姓名
//};
//
//class Student : public Person
//{
//protected:
//	int _stuNum; // 学号
//};
//
//void Display(const Person& p, const Student& s)
//{
//	cout << p._name << endl;
//	cout << s._stuNum << endl;
//}
//
//int main()
//{
//	Person p;
//	Student s;
//	// 编译报错：error C2248：“Student::_stuNum”：无法访问 protected 成员
//	// 解决方案：Display也变成Student 的友元即可
//
//	Display(p, s);
//
//	return 0;
//}

//// 前置声明
//class Student;
//
//class Person
//{
//	// 友元关系不能被子类继承
//	friend void Display(const Person& p, const Student& s);
//public:
//protected:
//	string _name; // 姓名
//};
//
//class Student : public Person
//{
//	friend void Display(const Person& p, const Student& s);
//protected:
//	int _stuNum; // 学号
//};
//
//void Display(const Person& p, const Student& s)
//{
//	cout << p._name << endl;
//	cout << s._stuNum << endl;
//}
//
//int main()
//{
//	Person p;
//	Student s;
//	// 编译报错：error C2248：“Student::_stuNum”：无法访问 protected 成员
//	// 解决方案：Display也变成Student 的友元即可
//
//	Display(p, s);
//
//	return 0;
//}

//class Person
//{
//public:
//	string _name;
//	static int _count;
//};
//
//// 静态成员会被继承
//int Person::_count = 10;
//
//class Student : public Person
//{
//protected:
//	int _stuNum; 
//};
//
//int main()
//{
//	Person p;
//	Student s;
//	// 从这里的运行结果可以看到非静态成员_name的地址是不一样的
//	// 说明派生类继承下来了，父类、派生类对象各有一份
//	cout << &p._name << endl;
//	cout << &s._name << endl;
//	// 从这里的运行结果可以看到静态成员_count的地址是一样的
//	// 说明派生类和基类共用同一份静态成员
//	cout << &p._count << endl;
//	cout << &s._count << endl;
//
//	// 公有的情况下，父类、派生类指定类域都可以访问静态成员
//	cout << Person::_count << endl;
//	cout << Student::_count << endl;
//
//	return 0;
//}

//class Person
//{
//public:
//	Person(const char* name)
//		:_name(name)
//	{ }
//
//public:
//	string _name; // 姓名
//	//int* _age; // 年龄
//	//int _tel; // 电话
//	//string _address; // 地址
//};
//
////class Student : public Person
//class Student : virtual public Person // 虚继承
//{
//public:
//	Student(const char* name,int num)
//		:Person(name)
//		,_num(num)
//	{ }
//protected:
//	int _num; // 学号
//};
//
////class Teacher : public Person
//class Teacher : virtual public Person
//{
//public:
//	Teacher(const char* name, int id)
//		:Person(name)
//		,_id(id)
//	{ }
//protected:
//	int _id; // 教职工编号
//};
//
//class Assistant : public Student, public Teacher
//{
//public:
//	Assistant(const char* name1,const char* name2,const char* name3)
//		:Person(name1)
//		,Student(name2,1)
//		,Teacher(name3,2)
//		,_majorCourse("计算机")
//	{ }
//
//protected:
//	string _majorCourse; // 主修课程
//};
//
//int main()
//{
//	// 思考一下这里a对象中_name是“张三”，“李四”，“王五”中的哪一个？
//	Assistant a("张三", "李四", "王五");
//
//	// 编译报错：error C2385：对“_name”的访问不明确
//	/*Assistant a;*/
//	a._name = "peter";
//
//	// 需要显示指定访问哪个基类的成员可以解决二义性问题，但是数据冗余问题无法解决 
//	a.Student::_name = "xxx";
//	a.Teacher::_name = "yyy";
//
//	// 再比如
//	a.Student::_name = "小黄";
//	a.Teacher::_name = "黄老师";
//
//	cout << endl;
//
//	return 0;
//}

//// 继承 is-a
//class stack : public vector
//{ };
//
//// 组合 has-a
//class stack
//{
//	vector _v;
//};

//// 写一个不能被继承的类
//
//class Base
//{
//public:
//	void func5() { cout << "Base::func5" << endl; }
//protected:
//	int a = 1;
//private:
//	// C++98的办法：构造函数私有的类不能被继承 —— 间接
//	Base()
//	{}
//};

//class Derive : Base
//{};

//class Base final
//{
//public:
//	void func5() { cout << "Base::func5" << endl; }
//protected:
//	int a = 1;
//};
//
//class Derive : Base // 修饰基类，派生类不能再被继承了
//{};
//
//int main()
//{
//	Derive d;
//
//	return 0;
//}

////  课件代码
//// C++11的方法 
//class Base final
//{
//public:
//	void func5() { cout << "Base::func5" << endl; }
//protected:
//	int a = 1;
//private:
//	// C++98的方法
//	/*Base()
//	{}*/
//};
//
//class Derive :public Base
//{
//	void func4() { cout << "Derive::func4" << endl; }
//protected:
//	int b = 2;
//};
//
//int main()
//{
//	Base b;
//	Derive d;
//
//	return 0;
//}

//class Base1 { public: int _b1; };
//class Base2 { public: int _b2; };
//class Derive : public Base1, public Base2 { public: int _d; };
//
//int main()
//{
//	Derive d;
//	Base1* p1 = &d;
//	Base2* p2 = &d;
//	Derive* p3 = &d;
//
//	return 0;
//}

//// 继承和组合
//// Tire(轮胎)和Car(⻋)更符合has-a的关系 
//class Tire {
//protected:
//	string _brand = "Michelin"; // 品牌 
//	size_t _size = 17; // 尺寸
//};
//
//class Car {
//protected:
//	string _colour = "白色"; // 颜色
//	string _num = "陕ABIT00"; // 车牌号 
//	Tire _t1; // 轮胎 
//	Tire _t2; // 轮胎 
//	Tire _t3; // 轮胎 
//	Tire _t4; // 轮胎 
//};
//
//class BMW : public Car {
//public:
//	void Drive() { cout << "好开-操控" << endl; }
//};
//
//// Car和BMW/Benz更符合is-a的关系 
//class Benz : public Car {
//public:
//	void Drive() { cout << "好坐-舒适" << endl; }
//};
//
//template<class T>
//class vector
//{};
//
//// stack和vector的关系，既符合is-a，也符合has-a 
//template<class T>
//class stack : public vector<T>
//{};
//
//template<class T>
//class stack
//{
//public:
//	vector<T> _v;
//};
//
//int main()
//{
//	return 0;
//}

// 继承和组合
// Tire(轮胎)和Car(⻋)更符合has-a的关系 
// 轮胎类
class Tire {
protected:
    string _brand = "Michelin";
    size_t _size = 17;
};

// 汽车基类
class Car {
protected:
    string _colour = "白色";
    string _num = "陕ABIT00";
    Tire _tires[4];  // 使用数组更合适
};

// 派生类
class BMW : public Car {
public:
    void Drive() { cout << "好开-操控" << endl; }
};

class Benz : public Car {
public:
    void Drive() { cout << "好坐-舒适" << endl; }
};

// 正确的stack实现
template<class T>
class Stack {
private:
    vector<T> _v;  // 组合关系
public:
    void push(const T& x) { _v.push_back(x); }
    void pop() {
        if (!_v.empty())
            _v.pop_back();
    }
    T& top() {
        if (!_v.empty())
            return _v.back();
        throw std::out_of_range("Stack is empty");
    }
    bool empty() const { return _v.empty(); }
    size_t size() const { return _v.size(); }
};

int main() {
    BMW bmw;
    bmw.Drive();

    Stack<int> s;
    s.push(1);
    s.push(2);
    cout << s.top() << endl;  // 输出2

    return 0;
}