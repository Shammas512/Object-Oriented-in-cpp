#include <iostream>
using namespace std;
class Player{
    public:
    int* runs;
    Player(int r){
        runs = new int;
        *runs = r;
    }
    Player(){
        runs = new int;
        *runs = 0;
    } 
    Player(const Player &obj){
        runs = new int;
        *runs = *obj.runs;
    }

    Player& operator=(const Player &obj){
        if(this==&obj){
            return *this;
        }
        *runs = *obj.runs;
        return *this;
    }
};
int main() 
{
    Player p1(50);
    Player p2 = p1;
    Player p3;
    p3 = p2;
    cout << *p1.runs;
    cout << *p2.runs;
    cout << *p3.runs;
  
    return 0;
}
