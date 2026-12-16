#include <iostream>
using namespace std;
class Person{
    public:
    int runs = 0;
    void role(){
        cout << "I am a person";
    }
};
class Batsman : virtual public Person{
  public:
  int runs =24;
  void role(){
    cout << "I am a";
  }
};
class Bowler : virtual public Person{
    public:
    int runs =76;
};
class Allrounder : public Batsman , public Bowler{
    public:
};
int main() 
{
  Allrounder h1;
  cout << h1.Batsman::runs;
}
