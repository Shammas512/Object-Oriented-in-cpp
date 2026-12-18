#include <iostream>
using namespace std;
#include<bits/stdc++.h>
class Vehicle{
    public:
    virtual void sound()= 0;
};
class Bike :public Vehicle{
 public:
  void sound(){
    cout << "Bike is starting";
  }
};
class Car : public Vehicle {
    public:
    void sound(){
        cout << "Car is starting";
    }
};
class Truck : public Vehicle {
    void sound(){
        cout << "Truck is starting";
    }
};
int main() 
{
    Vehicle*p;
    Bike b;
    p = &b;
    p->sound();
    Car c ;
    p = &c;
    p->sound();
    Truck t;
    p = &t;
    p->sound();

