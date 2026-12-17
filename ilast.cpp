#include <iostream>
using namespace std;
class Person {
    protected:
    string name;
    int age;
    public:
    Person(string name ,int age){
        this->name = name;
        this->age = age;
    }
};
class Player : public Person{
    private:
    int jerseyNumber;
    public:
    Player(int jerseyNumber ,string name , int age) : Person(name,age){
        this->jerseyNumber = jerseyNumber;
    }
    void displayPlayer(){
        cout << name << " ";
        cout << age << " ";
        cout << jerseyNumber << " ";
    }

};
class Batsman : public Player{
  private:
  int runs;
  public:
  Batsman(int runs,int jn ,string name , int age) : Player(jn,name,age){
    this->runs = runs;
  }
  void displayRuns(){
    cout <<  runs << " ";
  }

};
class Bowler : public Player{
    private:
    int wickets;
    public:
    Bowler(int wickets , int jn , string name , int age): Player(jn,name,age){
        this->wickets = wickets;
    }
    void displayWickets(){
        cout << wickets << " ";
    }
};

int main() 
{

    Batsman b1(15550,56,"Babar",34);
    b1.displayPlayer();
    b1.displayRuns();
    Bowler b2(300,10,"Bumrah",33);
    b2.displayPlayer();
    b2.displayWickets();


    return 0;
}
