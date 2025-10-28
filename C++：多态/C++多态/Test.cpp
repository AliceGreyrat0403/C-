#define  _CRT_SECURE_NO_WARNINGS  1
#include<iostream>
using namespace std;

//class A {};
//class B : public A{};
//
//// 多态
//class Person
//{
//public:
//	virtual A* BuyTicket() { cout << "买票-全价" << endl; return nullptr; }
//};
//
//class Student : public Person
//{
//public:
//	virtual B* BuyTicket() { cout << "买票-打折" << endl; return nullptr; }
//};
//
//void Func(Person* ptr)
//{
//	// 多态调用
//	ptr->BuyTicket();
//}
//
//class Animal
//{
//public:
//	virtual void talk() const
//	{
//		std::cout << "吱吱吱" << std::endl;
//	}
//};
//
//class Dog :public Animal
//{
//public:
//	//重写实现
//	void talk() const
//	{
//		std::cout << "汪汪汪" << std::endl;
//	}
//};
//
//class Cat : public Animal
//{
//public:
//	// 重写实现
//	void talk() const
//	{
//		std::cout << "(>^ω^<)喵呜" << std::endl;
//	}
//};
//
//void letsHear(Animal& animal)
//{
//	animal.talk();
//}
//
////void letsHear(Animal animal)
////{
////	animal.talk();
////}
////// 如果没有加&，打印结果如下：
//////  买票-全价
//////	买票 - 打折
//////	吱吱吱
//////	吱吱吱
//
//int main()
//{
//	Person ps;
//	Student st;
//	Func(&ps);
//	Func(&st);
//
//	Cat cat;
//	Dog dog;
//	letsHear(cat);
//	letsHear(dog);
//
//	// 打印结果
//	//买票 - 全价
//	//买票 - 打折
//	//(>^ω^<)喵呜
//	//汪汪汪
//
//	return 0;
//}

//// 腾讯笔试题目
//class A
//{
//public:
//	virtual void func(int val = 1) { std::cout << "A->" << val << std::endl; }
//	virtual void test() { func(); }
//};
//
//class B : public A
//{
//public:
//	void func(int val = 0) { std::cout << "B->" << val << std::endl; }
//};
//
//int main(int argc,char* argv[])
//{
//	B* p = new B;
//	p->test();
//	// 结果：B->1
//
//	B* p = new B;
//	p->func();
//	// 结果：B->0
//
//	return 0;
//}

//// 析构函数
//class A
//{
//public:
//	virtual ~A()
//	{
//		cout << "~A()" << endl;
//	}
//};
//
//class B : public A
//{
//public:
//	//virtual ~B();
//	~B()
//	{
//		cout << "~B()->delete:" << _p << endl;
//		delete _p;
//	}
//protected:
//	int* _p = new int[10];
//};
//
//// 基类只要保障了析构函数是虚函数，下面场景就不会存在内存泄漏
//int main()
//{
//	//A a;
//	//B b;
//	A* ptr1 = new B;
//	delete ptr1;
//
//	A* ptr2 = new A;
//	delete ptr2;
//	// 打印结果
//	//~B()->delete:000001E6AD3EB980
//	//~A()
//	//~A()
//
//	return 0;
//}

//// override和final
//class Car
//{
//public:
//	/*virtual void Dirve()*/
//	virtual void Dirve() final // 不想被重写
//	{ }
//};
//
//class Benz : public Car // 奔驰和汽车
//{
//	virtual void Drive() override { cout << "Benz-舒适" << endl; }
//};
//
//int main()
//{
//	return 0;
//}

//// 协变
//class A {};
//class B : public A {};
//
//class Person 
//{
//public:
//	virtual A* BuyTicket()
//	{
//		cout << "买票-全价" << endl;
//		return nullptr;
//	}
//};
//
//class Student : public Person 
//{
//public:
//	virtual B* BuyTicket()
//	{
//		cout << "买票-打折" << endl;
//		return nullptr;
//	}
//};
//
//void Func(Person* ptr)
//{
//	ptr->BuyTicket();
//}
//
//int main()
//{
//	Person ps;
//	Student st;
//	Func(&ps);
//	Func(&st);
//
//	return 0;
//}

// ----------------10月25日-------------------
// ======================多态语法层剩余 + 原理层======================

//// 纯虚函数、抽象类
//class Car // 抽象类
//{
//public:
//	virtual void Drive() = 0; // 纯虚函数
//};
//
//class Benz : public Car
//{
//public:
//	virtual void Drive()
//	{
//		cout << "Benz - 舒适" << endl;
//	}
//};
//
//class BMW : public Car
//{
//	virtual void Drive()
//	{
//		cout << "BMW - 操纵" << endl;
//	}
//};
//
//class Ferrari : public Car
//{
//	virtual void Drive()
//	{
//		cout << "Ferrari - 极致性能" << endl;
//	}
//};
//
////// 选择题
////class Base
////{
////public:
////	virtual void Func1()
////	{
////		cout << "Func1()" << endl;
////	}
////
////	virtual void Func2()
////	{
////		cout << "Func2()" << endl;
////	}
////
////	virtual void Func3()
////	{
////		cout << "Func3()" << endl;
////	}
////
////protected:
////	int _b = 1;
////	char _ch = 'x';
////};
////
////int main()
////{
////	//Car car; // 编译报错：C2259“Car"：无法实例化抽象类
////
////	Car* pBenz = new Benz;
////	pBenz->Drive();
////
////	Car* pBMW = new BMW;
////	pBMW->Drive();
////
////	Car* pFerrari = new Ferrari;
////	pFerrari->Drive();
////
////	Base b;
////	cout << sizeof(b) << endl;
////
////	return 0;
////}
//
//// 选择题
//class Base
//{
//public:
//	virtual void Func1()
//	{
//		cout << "Func1()" << endl;
//	}
//
//	virtual void Func2()
//	{
//		cout << "Func2()" << endl;
//	}
//
//	virtual void Func3()
//	{
//		cout << "Func3()" << endl;
//	}
//
//protected:
//	int _b = 1;
//	char _ch = 'x';
//};
//
//int main()
//{
//	Base b;
//	cout << sizeof(b) << endl;
//	// 32位环境：12
//	// 64位环境：16
//
//	return 0;
//}

//// ===============买票=============
//
//class Person
//{
//public:
//	virtual void BuyTicket()
//	{
//		cout << "买票 - 全价" << endl;
//	}
//
//private:
//	string _name;
//};
//
//class Student : public Person
//{
//public:
//	virtual void BuyTicket()
//	{
//		cout << "买票 - 打折" << endl;
//	}
//
//private:
//	string _id;
//};
//
//void Func(Person ptr)
//{
//	//这里可以看到虽然都是Person指针ptr在调用BuyTicket
//	//但是跟ptr没关系，而是由ptr指向的对象决定的。
//	ptr.BuyTicket();
//}
//
//int main()
//{
//	Person ps;
//	Student st;
//
//	Func(ps);
//	Func(st);
//
//	Person p1;
//	Person p2;
//	Person p3;
//
//	return 0;
//}

// ----------虚函数表------------
class Base
{
public:
	virtual void func1() { cout << "Base::func1" << endl; }
	virtual void func2() { cout << "Base::func2" << endl; }
	void func5() { cout << "Base::func5" << endl; }

protected:
	int a = 1;
};

class Derive : public Base
{
public:
	virtual void func1() { cout << "Derive::func1" << endl; }
	virtual void func3() { cout << "Derive::func3" << endl; }
	void func4() { cout << "Derive::func4" << endl; }

protected:
	int b = 2;
};

//int main()
//{
//	Base b;
//	Derive d;
//
//	return 0;
//}

 // 分区
int main()
{
	int i = 0;
	static int j = 1;
	int* p1 = new int;
	const char* p2 = "xxxxxxxxxxxx";
	printf("栈:%p\n", &i);
	printf("静态区:%p\n", &j);
	printf("堆:%p\n", p1);
	printf("常量区:%p\n", p2);

	Base b;
	Derive d;

	printf("Base虚函数地址:%p\n", *(int*)&b);
	printf("Derive虚函数表地址:%p\n", *((int*)&d));

	printf("虚函数地址:%p\n", &Base::func1);
	printf("普通函数地址:%p\n", &Base::func5);

	return 0;
}