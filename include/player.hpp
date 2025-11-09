#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <iostream>
#include <string>

class Player {
    protected:
    int position;
    
    public:
    virtual void move() = 0;
    int get_position() const {return position;}
    void set_position(int pos) {position = pos;}
};

class Hare : public Player {
    public:
    void move() override;
    Hare(){position = 1;}
};

class Tortoise : public Player {
    public:
    void move() override;
    Tortoise(){position = 1;}
};

#endif