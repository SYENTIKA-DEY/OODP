#include<iostream>
using namespace std;
class Employee
{
    public:
    int empid;
    string empname;
    void display()
    {
        empid=5433;
        empname="Manish";
        cout<<"The Employee Id is:"<<empid<<endl;
        cout<<"The Employee Name is:"<<empname<<endl;
    }
};
class Manager:public Employee
{
  public:
  string dept;
  int salary;
  void man()
  {
    dept="IT";
    salary=30000;
    cout<<"The Employee's salary is:"<<salary<<endl;
    cout<<"The Employee's Department is:"<<dept<<endl;
  }
};
int main()
{
    Manager M1;
    M1.display();
    M1.man();
    return 0;
}