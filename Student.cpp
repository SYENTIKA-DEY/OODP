#include<iostream>
using namespace std;
class Student
{
    private:
    int roll;
    public:
    string name;
    int math,eng,phy;
    void display1()
    {
        cout<<"Roll no. is 21"<<endl;
        cout<<"Name is Mallika"<<endl;
    }

};
class Derived:public Student
{
    public:
    void Marks()
    {
        math=90;
        eng=98;
        phy=99;
    }
    void totalandavg()
    { 
        int total,avg;
        total=math+eng+phy;
        avg=total/3;
         cout<<"Total is:"<<total<<endl<<"Average is:"<<avg;
    } 
};
int main()
{
    Derived S1;
    S1.Marks();
    S1.display1();
    S1.totalandavg();
    return 0;
}