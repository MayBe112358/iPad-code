#include <iostream>
#include "Player.h"

using namespace std;

int main() {
    Player p1("新手玩家A", 100);
    p1.attack();

    Player* p2 = new Player("大Boss", 500);
    p2->takeDamage(50);
    
    delete p2;

    return 0;
}
