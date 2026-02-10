// class_mult_inheritance.cpp
#include <iostream>
#include <memory>
#include <vector>
using namespace std;
////////////////////////
//// 多继承
/*
* 
*  
Base Base
A      B
   C

 Base
A   B
  C
*/
class Base
{
public:
	Base() { cout << "Base::Base()" << endl; }
	~Base() { cout << "Base::~Base()" << endl; }
	int base{ 0 };
};
class A : virtual public Base
{
public:
	A() { cout << "A::A()" << endl; }
	~A() { cout << "A::~A()" << endl; }
	int a{0};
};
class B :virtual public Base
{
public:
	B() { cout << "B::B()" << endl; }
	~B() { cout << "B::~B()" << endl; };
	int b{ 0 };
};
class C : public A, public B
{
public:
	C() {
		A::base++;
		B::base++;
		Base::base++;
		base++;
		cout << &(A::base) << endl;
		cout << &(B::base) << endl;
		cout << &(Base::base) << endl;
		cout << "C::C()" << endl; }
	~C() { cout << "C::~C()" << endl; }
	int c{ 0 };
};


///多继承中的类型转换
///多继承的应用场景示例
/*

	   XObject   XPaint
	   |   |     |
XTreeData  |     |
		   XWidget
		   |     |
		XButton XTextBox

*/
class XObject
{
public:
	string TypeName() const { return type_name_; }
	void SetTypeName(const string& type_name) { type_name_ = type_name; }
	XObject() : type_name_("XObject") 
	{ cout << "XObject::XObject()" << endl; }
	virtual ~XObject() { cout << "XObject::~XObject()" << endl; }
private:
	string type_name_;

};
class XPaint
{
public:
	virtual void PaintImage(string) const = 0;
};
class XWidget :public XObject, public XPaint
{
public:
	XWidget() 
	{ 
		SetTypeName("XWidget");
		cout << "XWidget::XWidget()" << endl; 
	}
	~XWidget() { cout << "XWidget::~XWidget()" << endl; }
	void PaintImage(string image) const override
	{
		cout << "XWidget::PaintImage() called with image: " 
			<< image << endl;
	}
};

class XButton : public XWidget
{
public:
	XButton()
	{
		SetTypeName("XButton");
		cout << "XButton::XButton()" << endl;
	}
	~XButton() { cout << "XButton::~XButton()" << endl; }
};
class XTextBox : public XWidget
{
public:
	XTextBox()
	{
		SetTypeName("XTextBox");
		cout << "XTextBox::XTextBox()" << endl;
	}
	~XTextBox() { cout << "XTextBox::~XTextBox()" << endl; }
};
class XTreeData : public XObject
{
public:
	XTreeData()
	{
		SetTypeName("XTreeData");
		cout << "XTreeData::XTreeData()" << endl;
	}
	~XTreeData() { cout << "XTreeData::~XTreeData()" << endl; }
};


int main()
{
	{
		vector<unique_ptr<XObject>> objects;
		objects.push_back(make_unique<XButton>());
		objects.push_back(make_unique<XTextBox>());
		objects.push_back(make_unique<XTreeData>());
		for(auto &w:objects)
		{
			cout << "Type: " << w->TypeName() << endl;
		}
	}
	{
		XWidget w;
		cout << "addrees of w   = \t" << &w << endl;
		auto obj = static_cast<XObject*>(&w);
		cout << "addrees of obj = \t" << obj << endl;
		auto paint = static_cast<XPaint*>(&w);
		cout << "addrees of paint = \t" << paint << endl;
		auto paint2 = (XPaint * )(&w);
		cout << "addrees of paint2 = \t" << paint2 << endl;
		auto paint3 = reinterpret_cast<XPaint*>(&w);
		cout << "addrees of paint3 = \t" << paint3 << endl;


	}

	C c;
	cout << sizeof(c) << endl;
	cout <<"&c = "<< & c << endl;
	cout << "&c.a = "<< &c.a << endl;
	cout << "&c.b = " << &c.b << endl;
	cout << "&c.c = " << &c.c << endl;
}

