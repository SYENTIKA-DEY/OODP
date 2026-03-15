#include<iostream>
using namespace std;
class Book{
    public:
    int bookid;
    string bookname;
    void details()
    {
        bookid=4533;
        bookname="Once and For All";
        cout<<"The name of the book is:"<<bookname<<endl;
        cout<<"The id of the book is:"<<bookid<<endl;
    }
};
class Library:public Book
{
    public:
    string author,issue_status;
    void display()
    {
        author="R.K Narayan";
        issue_status="Taken";
        cout<<"The author of the book is:"<<author<<endl;
        cout<<"The status of the book is:"<<issue_status<<endl;
    }

};
int main()
{
    Library L1;
    L1.details();
    L1.display();
    return 0;
}