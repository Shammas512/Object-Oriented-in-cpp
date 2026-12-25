#include <iostream>
using namespace std;
class Player{
    public:
    int* runs;
    Player(int r){
        runs = new int;
        *runs = r;
    }
    
    Player(const Player &obj){
        runs = new int;
        *runs = *obj.runs;
    }
};
int main() 
{
    Player p1(50);
    Player p2 = p1;

    cout << *p1.runs;
    cout << *p2.runs;
  
    return 0;
}
