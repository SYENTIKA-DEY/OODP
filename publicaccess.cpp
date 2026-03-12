// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class Base{
    private:
    int a;
    protected:
    int c;
    public:
    int b;
    void init()
    {
        a=10;
    }
    void display1()
    {
        cout<<a;
    }
};
class Derived:public Base{
    private:
    int d;
    public:
    void init_D()
    {
        b=20;
        c=30;
        d=40;
    }
    void display()
    {
        cout<<b<<endl<<c<<endl<<d<<endl;
    }
};
int main() {
    Derived obj;
    obj.init();
    obj.init_D();
    obj.display();
    obj.display1();
    return 0;
}