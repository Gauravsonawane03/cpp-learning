#include<iostream>
using namespace std;
class Vehicle{
    public:
    void start(){
        cout<<"Vehicle Started "<<endl;
    }
};
class Car:public Vehicle{  
    public:
    void honk(){
        cout<<"Car is honking"<<endl;
    }
};
int main(){
    Car car1;
    car1.start();
    car1.honk();
}