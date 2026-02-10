// test_class_polymorphism.cpp
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
using namespace std;

//图形编辑器，支持添加多个元件
class Widget {
public:
    void Move(int x, int y) {
        x_ = x;
        y_ = y;
    }

    //虚函数 会添加一个虚函数表的指针
    virtual void Draw() {
        cout << "Widget Draw "
                << x_ << ":" << y_ << endl;
    }

    int x() { return x_; }
    int y() { return y_; }

private:
    int x_{0};
    int y_{0};
};

class Rect : public Widget {
public: //重写
    void Draw() {
        cout << "Rect Draw:" << x()
                << ":" << y() << endl;
    }
};

class Circle : public Widget {
public: //重写 override会检查父类是否由此虚函数
    void Draw() override {
        cout << "Circle Draw:" << x()
                << ":" << y() << endl;
    }
};

void DrawWidget(Widget *w) {
    w->Draw();
}

//多态
void DrawWidget(Widget &w) {
    w.Draw();
}

class Scene {
public:
    void Add(Widget *w) {
        wids_.push_back(w);
    }

    void DrawAll() {
        for (auto w: wids_)
            w->Draw();
    }

    void Close() {
        for (auto w: wids_)
            delete w;
        wids_.clear();
    }

    ~Scene() {
        Close();
    }

private:
    vector<Widget *> wids_;
};

int main() {
    Rect re;
    re.Move(100, 100);
    re.Draw();
    Circle ci;
    ci.Draw();
    Widget w;
    w.Draw();
    cout << "-----------------\n";
    DrawWidget(re);
    DrawWidget(&ci);
    DrawWidget(w);
    cout << "-----------------\n";
    Scene sec;
    sec.Add(new Widget());
    sec.Add(new Circle());
    sec.Add(new Rect());
    sec.DrawAll();
}
