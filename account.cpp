#include<iostream>
using namespace std;
class BankAccount{
    public:
    string accname,accno;
    void accdetails()
    {
        accname="Diya";
        accno="AJDKC75944903";
        cout<<"The account holder's name is:"<<accname<<endl;
        cout<<"The account number is:"<<accno<<endl;
}
};
class SavingsAccount:public BankAccount{
    public:
    int balance,interest;
    void acc()
    {
        balance=399002;
    interest=balance*0.02*4;
        cout<<"Balance is:"<<balance<<endl;
        cout<<"Interest is:"<<interest<<endl;
    }
};
int main()
{
   SavingsAccount S1;
   S1.accdetails();
   S1.acc();
   return 0;

}