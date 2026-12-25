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

    Player(Player &&obj){
        runs = obj.runs;
        obj.runs = nullptr;
    }

    Player& operator=(Player &&obj){
        if(this==&obj){
            return *this;
        }
        delete runs;
        runs = obj.runs;
        obj.runs = nullptr;
        return *this;
    }
    ~Player(){
    delete runs;
}
};
int main() 
{
    Player p1(50);
    Player p2 = p1;
    Player p3;
    p3 = p2;

    Player p6(90);
    Player p7 = std::move(p6);
    Player p8(79);
    p8=std::move(p7);
    cout << *p1.runs;
    cout << *p2.runs;
    cout << *p3.runs;
    cout << (p7.runs == nullptr ? "Null hai" : "Not null");
    cout << *p8.runs;
  
    return 0;
}
