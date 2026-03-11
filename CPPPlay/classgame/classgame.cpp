#include <iostream>
#include <string>
using namespace std;

class Player {
public:
    Player(string n, int h);
    virtual ~Player();

    virtual void attack();
    void takeDamage(int damage);

protected:
    string name;

private:
    int hp;
};

Player::Player(string n, int h) : name(n), hp(h) {
    cout << "[系统] 角色 " << name << " 已出生, 初始血量: " << hp << endl;
}

Player::~Player() {
    cout << "[系统] 角色 " << name << " 已离开游戏。" << endl;
}

void Player::attack() {
    cout << name << " 发动了基础攻击！" << endl;
}

void Player::takeDamage(int damage) {
    hp -= damage;
    if (hp < 0) hp = 0;
    cout << name << " 受到 " << damage << " 点伤害, 剩余血量: " << hp << endl;
}

int main() {
    Player p1("林克", 100);
    p1.attack();

    Player* p2 = new Player("加隆多夫", 500);
    p2->takeDamage(50);

    delete p2;
    return 0;
}
