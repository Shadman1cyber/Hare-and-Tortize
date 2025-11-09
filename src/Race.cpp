#include "Race.hpp"
#include "player.hpp"

using namespace std;

Race::Race(){
    Hare H;
    Tortoise T;
    while(H.get_position() < 70 && T.get_position() < 70){
        T.move();
        H.move();
        if(H.get_position() < 1){
            H.set_position(1);
        }
        if(H.get_position() > 70)
        {
            H.set_position(70);
        }
        if(T.get_position() < 1){
            T.set_position(1);
        }
        if(T.get_position() > 70){
            T.set_position(70);
        }
    }
    if(H.get_position() == 70 && H.get_position() != T.get_position()){
        cout << "Hare wins!" << endl;
    }
    if(T.get_position() == 70 && T.get_position() != H.get_position()){
        cout << "Tortoise wins!" << endl;
    }
    if(H.get_position() == T.get_position())
    {
        cout << "It's a tie!" << endl;
    }
}