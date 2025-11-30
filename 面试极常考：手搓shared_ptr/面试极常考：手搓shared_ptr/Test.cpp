#define  _CRT_SECURE_NO_WARNINGS  1

#include<iostream>
#include<functional>
#include<atomic>

namespace jqj
{
	template<class T>
	class shared_ptr
	{
	public:
		explicit shared_ptr(T* ptr = nullptr)
			:_ptr(ptr)
			,_pcount(new std::atomic<int>(1))
		{ }

		// RAII
		template<class D>
		explicit shared_ptr(T* ptr, D del)
			:_ptr(ptr)
			,_pcount(new std::atomic<int>(1))
			,_del(del)
		{}

		~shared_ptr()
		{
			release();
		}

		shared_ptr(const shared_ptr& sp)
			:_ptr(sp._ptr)
			, _pcount(sp._pcount)
		{
			++(*_pcount);
		}

		void release()
		{
			if (--(*_pcount) == 0)
			{
				_del(_ptr);

				delete _pcount;
			}
		}

		// sp1 = sp3
		shared_ptr& operator=(const shared_ptr& sp)
		{
			if (_ptr != sp._ptr)
			{
				release();

				_ptr = sp._ptr;
				_pcount = sp._pcount;
				++(*_pcount);
			}

			return *this;
		}

		T* get() const
		{
			return _ptr;
		}

		int use_count()
		{
			return *_pcount;
		}

		T& operator*()
		{
			return *_ptr;
		}

		T* operator->()
		{
			return _ptr;
		}

		T& operator[](size_t i)
		{
			return _ptr[i];
		}

	private:
		T* _ptr;
		// int* _pcount;	// 引用计数
		std::atomic<int>* _pcount;

		std::function<void(T*)> _del = [](T* ptr) {delete ptr; };
	};
}

int main()
{
	return 0;
}