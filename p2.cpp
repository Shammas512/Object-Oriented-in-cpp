#include <iostream>
using namespace std;
#include<bits/stdc++.h>
class Person{
    public:
    virtual void show(){
        cout << "I am Person";
    }
};
class Batsman : public Person{
    public:
    void show(){
        cout << "I am a Batsman";
    }
};

class Bowler : public Person{
    public:
    void show(){
        cout << "I am a Bowler";
    }
};
int main() 
{
    Person *p;
    Person *p1;
    Batsman b;
    Bowler bo;
    p =&b;
    p1 = &bo;
    p->show();
    p1->show();
  


    return 0;
}
