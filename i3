#include <iostream>
using namespace std;
class Player {
public:
    Player() {
        cout << "Constructor\n";
    }

    ~Player() {
        cout << "Destructor\n";
    }
};

class Batsman : public Player{
    public:
    Batsman(){
        cout << "Batsman";
    }
    ~Batsman(){
        cout << "Bat destructor";
    }
};

int main(){
  Batsman b1;
  cout << "Vba";   
}
