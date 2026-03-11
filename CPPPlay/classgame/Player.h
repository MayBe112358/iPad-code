#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <iostream>

class Player {
public:
    Player(std::string n, int h);
    virtual ~Player();

    virtual void attack();
    void takeDamage(int damage);

protected:
    std::string name;

private:
    int hp;
};

#endif
