#include <iostream>
using namespace std;
class Person {
   public:
   virtual void show(){
    cout << "Person";
   }
};
class Batsman :public Person{
    public:
    void show(){
        cout << "Batsman";
    }
};

int main() 
{
    Batsman b;
    Person* p = &b;
    p->show();
    return 0;
}
