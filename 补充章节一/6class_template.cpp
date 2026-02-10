// class_template.cpp 
#include <iostream>
using namespace std;

//类模板
// template < 形参列表 > 类声明
//1传递的类型可以作为函数参数、返回值和成员变量
//2传递的值可以作为数组大小或者直接用与代码算法
template<class Type_,int Size_>
class XArray
{
public:
	Type_& operator[](int index)
	{
		return datas_[index];
	}
	constexpr int Size() const{ return Size_; }
	Type_ *begin()
	{
		return datas_;
	}
	Type_* end()
	{
		return datas_+Size_;
	}
	template <class Ts>
	void Test(Ts t)
	{
		cout << __FUNCSIG__ << endl;
		cout << "t = " << t << endl;
	}

	void Test(int t)
	{
		cout << __FUNCSIG__ << endl;
		cout << "t = " << t << endl;
		Test<>(t);
	}
	void Print()
	{
		cout << __FUNCSIG__ << endl;
		for (auto& a : datas_)
		{
			cout << a << " ";
		}
		cout << endl;
	}
	//模板成员函数声明和定义分离
	void Func();
	
	template <class T=Type_>
	void FuncT();

	//模板函数的重载
	template<class T1,class T2>
	void Save(T1 t1, T2 t2)
	{
		cout << "template<class T1,class T2>\n";
		cout << __FUNCSIG__ << endl;
		cout << "t1 = " << t1 
			<< ", t2 = " << t2 << endl;
	}
	template<class T>
	void Save(T t1, T t2)
	{
		cout << "template<class T>\n";
		cout << __FUNCSIG__ << endl;
		cout << "t1 = " << t1
			<< ", t2 = " << t2 << endl;
	}
	Type_ datas_[Size_];
};
template<class Type_, int Size_>
void XArray<Type_,Size_>::Func()
{
}
template<class Type_, int Size_>
template <class T>
void XArray<Type_, Size_>::FuncT()
{
}
//类模板的特化
//全特化
template<>
class XArray<int, 3>
{
public:
	void Print()
	{
		cout << __FUNCSIG__ << endl;
		for (auto& a : datas_)
		{
			cout << a << "-";
		}
		cout << endl;
	}

	int datas_[3];
};

//部分特化
template<int Size_>
class XArray<double, Size_>
{
public:
	void Print()
	{
	
		cout << __FUNCSIG__ << endl;
		for (auto& a : datas_)
		{
			cout << a << ":";
		}
		cout << endl;
	}
	double datas_[Size_]{0};
};

int main()
{

	XArray<int,6> arr1{ 1,2,3,4,5,6 };
	for (int i = 0; i < arr1.Size(); ++i)
	{
		cout << arr1[i] << " ";
	}
	cout << endl;
	arr1.Test<int>(199);
	arr1.Test(100.f);
	XArray<float, 3> arr2{ 11.1f,11.2f,11.3f };
	for (auto a : arr2)
	{
		cout << a << " ";
	}
	cout << endl;
	arr2.Test(100.f);
	arr2.Test(99);
	arr2.Print();

	XArray<int, 3> arr3{33,44,55};
	arr3.Print();
	XArray<double, 3> arr4;
	arr4.Print();
	XArray<double, 2> arr5;
	arr5.Print();
	XArray<int,6> arr6;
	arr6.Save<int, int>(1, 2);

	arr6.Save<int>(1, 2);
	arr6.Save(3, 4);
	arr6.Save(3, 1.2);

}
