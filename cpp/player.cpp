#include <iostream>
#include <string>

using namespace std;

class Player {
private:
    int hp;
    int max_hp;
    string name;
public:
    Player(int max,const string& n): name(n){
        cout <<"생성한 플레이어 이름: " << name << "\n";
        if (max <= 0) max_hp = 1;
        else max_hp = max;
        hp = max_hp;
    }
    ~Player() {
        cout << "삭제될 플레이어 이름: " << name << "\n";
    }
    void Hit(int demage) {
        if (demage < 0) return;
        if ((hp - demage) <= 0) { hp = 0; return; }
        hp -= demage;
    }
    void Heal(int heal) {
        if (heal < 0) return;
        if ((hp + heal) >= max_hp) { hp = max_hp; return; }
        hp += heal;
    }
    int get_hp() const { return hp; }

};

void Current_hp(const Player& p) {
    cout << "hp : " << p.get_hp() << "\n";
}



int main(void) {

    Player A(100,"A");
    Player* B = new Player(200,"B");
    if (1) {
        Player C(300, "C");
    }
    Player D(400, "D");
    //delete B;
    
    return 0;
}