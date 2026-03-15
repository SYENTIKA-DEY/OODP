#include<iostream>
using namespace std;
class Vehicle
{
    public:
    int vehno;
    string model;
    void display()
    {
        vehno=32445;
        model="RE345";
        cout<<"The vehicle no. is:"<<vehno<<endl;
        cout<<"The model of the vehicle is:"<<model<<endl;
    }
};
class Car:public Vehicle
{
    public:
    string fuel;
    float price;
    void details()
    {
        fuel="Diesel";
        price=364788.4;
        cout<<"The fuel type is:"<<fuel<<endl;
        cout<<"The price of the vehicle is:"<<price;
    }
};
int main()
{
    Car C1;
    C1.display();
    C1.details();
    return 0;
}