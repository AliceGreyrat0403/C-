#define  _CRT_SECURE_NO_WARNINGS  1

// set的使用

#include<iostream>
#include<set>
using namespace std;

void Test_set1()
{
	set<int> s;
	s.insert(1);
	s.insert(3);
	s.insert(4);
	s.insert(6);
	s.insert(5);
	s.insert(3);
	s.insert(6);

	// 遍历结果：去重（set）+ 有序
	set<int>::iterator it = s.begin();
	while (it != s.end())
	{
		//*it = 1; // 报错不准确，不是常量的问题，而是不能修改*it，it可以修改
		cout << *it << " ";
		++it;
	}
	cout << endl;

	for (auto e : s)
	{
		cout << e << " ";
	}
	cout << endl;

	int x = 0;
	cin >> x;
	//cout << s.erase(x) << endl;
	auto pos = s.find(x); // 查找返回下标
	if (pos != s.end())
	{
		s.erase(pos);
	}

	// 单纯判断在不在
	if(s.count(x)) // 指定值在迭代器范围内的出现次数
	{ }

	// 打印删除之后的数组
	for (auto e : s)
	{
		cout << e << " ";
	}
	cout << endl;
	// 输出：
	// 	 1 3 4 5 6
	//	 1 3 4 5 6
	// 输入：
	//   6
	// 输出：
	//	 1
	//	 1 3 4 5
}

void Test_set2()
{
	// 假设区间的最左段的3被注释掉了——直接从4开始
	set<int> s;
	s.insert(1);
	//s.insert(3);
	s.insert(4);
	s.insert(6);
	s.insert(5);
	//s.insert(3);
	s.insert(6);
	s.insert(7);
	s.insert(9);
	for (auto e : s)
	{
		cout << e << " ";
	}
	cout << endl;

	// 删除[3,8]区间内的值
	// 左开右闭
	// >= 3
	auto it1 = s.lower_bound(3);
	// > 8
	auto it2 = s.upper_bound(8);
	s.erase(it1, it2);

	for (auto e : s)
	{
		cout << e << " ";
	}
	cout << endl;
}

// multiset
void Test_set3()
{
	multiset<int> s;
	s.insert(3);
	s.insert(4);
	s.insert(6);
	s.insert(5);
	s.insert(3);
	s.insert(6);
	s.insert(7);
	s.insert(9);
	s.insert(3);

	// 遍历结果：去重
	set<int>::iterator it = s.begin();
	while (it != s.end())
	{
		//*it = 1; // 报错不准确，不是常量的问题，而是不能修改*it，it可以修改
		cout << *it << " ";
		++it;
	}
	cout << endl;

	// 查找中序遍历中第一个3
	auto pos = s.find(3);
	while (pos != s.end() && *pos == 3)
	{
		cout << *pos << endl;
		pos++;
	}
	cout << endl;

	// [) —— 左闭右开
	//std::pair<multiset<int>::iterator, multiset<int> ::iterator> ret = s.equal_range(3); 
	//// 返回左闭右开的区间
	auto ret = s.equal_range(3);

	cout << s.count(3) << endl;
	cout << s.erase(3) << endl; // 删除所有3

	for (auto e : s)
	{
		cout << e << " ";
	}
	cout << endl;
}

int main()
{
	Test_set1();
	//Test_set2();
	//Test_set3();

	return 0;
}