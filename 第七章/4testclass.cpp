// testclass.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <string>
using namespace std;
//两个npc npc有血量和名字
//处理npc被攻击
string npc1_name = "npc1";
int npc1_health = 100;

string npc2_name = "npc2";
int npc2_health = 100;

void AtackNpc1(int atk) {
    npc1_health -= atk;
    cout << npc1_name << " was attacked!"
            << "-" << atk << endl;
}

void AtackNpc2(int atk) {
    npc2_health -= atk;
    cout << npc2_name << " was attacked!"
            << "-" << atk << endl;
}

vector<string> npcs_name;
vector<int> npcs_health;

void AtackNpc(int index, int atk) {
    npcs_health[index] -= atk;
    cout << npcs_name[index] << " was attacked!"
            << "-" << atk << endl;
}

class Npc {
public:
    string name_;
    int health_ = 100;

    void Atack(int atk) {
        health_ -= atk;
        cout << name_ << " was attacked!"
                << "-" << atk << endl;
    }
};

//类型名称 首字母大写，每个单词首字母大小
// 类型是名词
class MyClass {
public:
    //成员变量
    int x{0}; //c++11开始可以在声明时赋初值
    int y{0};
    char name[16]{"myclass name"};

    void TestIn(int v) //内联函数
    {
        //普通成员函数可以访问 私有的静态成员变量
        count++;
        //this指针 当前类对象的地址
        //访问成员变量 this指针可省略
        cout << "this addr = " << (long long) this << endl;
        x += v;
        y += v;
        cout << "inline:" << x << ":" << y << endl;
        cout << this->name << endl;
        this->Test(20);
        Test(30);
        (*this).Test(40);
    }

    void Test(int v); //成员函数声明

    //静态成员变量声明
    static int size;

    //静态成员函数
    static void TestStatic() {
        //没有this指针 不能访问非静态成员变量
        count++;
        //x++;
        cout << "Test Static" << endl;
    }

    //静态成员函数应用场景1 单件模式 类的对象只存在一份
    static MyClass &Instance() {
        static MyClass mc;
        return mc;
    }

    //静态成员函数应用场景2 成员函数封装成普通函数
    //静态成员函数可以访问私有成员
    static void RunStatic(MyClass &obj) {
        obj.Run();
    }

private: //访问说明符  public 公开
    //private 私有只有(静态)成员函数可以访问
    static int count;
    void Run() { cout << "MyClass Run" << endl; }
};

//静态成员变量定义
int MyClass::size{0};
int MyClass::count{0};

//成员函数定义
//和普通函数区别 有this指针
//第一个参数默认this指针
void MyClass::Test(int v) {
    x += v;
    y += v;
    cout << x << ":" << y << endl;
    cout << name << endl;
}

//模拟this指针
void TestClass(MyClass *this_, int v) {
    this_->x += v;
    this_->y += v;
    cout << "TestClass:" << this_->x << ":" << this_->y << endl;
    cout << this_->name << endl;
}

int main() {
    {
        MyClass::Instance().Test(100);

        //私有 private不可访问
        //MyClass::count++;

        MyClass::size++;
        cout << "MyClass::size = " << MyClass::size << endl;
        MyClass mc;
        cout << mc.size << endl;
        MyClass::RunStatic(mc);
        MyClass::TestStatic();
    }
    return 0;
    MyClass mcf;
    mcf.Test(10);
    mcf.TestIn(20);
    mcf.name;
    cout << "mcf addr = " << (long long) &mcf << endl;
    TestClass(&mcf, 30);


    MyClass mc1; //栈区对象
    //24
    cout << sizeof(mc1) << "|" << sizeof(MyClass) << endl;
    cout << "mc1.name = " << mc1.name << endl;
    cout << "mc1.x = " << mc1.x << endl;
    MyClass *mc2 = new MyClass; //堆区对象指针
    mc2->x = 100;
    cout << "mc2->x =" << mc2->x << endl;
    cout << (*mc2).x << endl;
    delete mc2;
    MyClass *mc3 = &mc1;

    //自定义类型赋值
    MyClass mc4;
    mc1.x = 99;
    mc4 = mc1; //复制mc1的所有成员变量到mc4
    cout << "mc4.x=" << mc4.x << endl;


    AtackNpc1(10);
    AtackNpc2(20);

    npcs_name.push_back("vector npc1");
    npcs_health.push_back(100);

    npcs_name.push_back("vector npc2");
    npcs_health.push_back(100);
    AtackNpc(0, 30);
    AtackNpc(1, 40);

    Npc npc1;
    npc1.name_ = "class npc1";

    Npc npc2;
    npc2.name_ = "class npc2";

    npc1.Atack(50);
    npc2.Atack(60);
}
