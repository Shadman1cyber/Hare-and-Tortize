#include "player.hpp"
#include <iostream>
#include <vector>

using namespace std;

void Hare::move(){
    string Move[100];
    for(int i = 0;i < 50;i++)
    {
        Move[i] = "Fastplod";
    }
    for (int i = 50;i < 70;i++)
    {
        Move[i] = "Slip";
    }
    for (int i = 70;i < 100;i++)
    {
        Move[i] = "Slowplod"; 
    }
    int random = rand() % 100;
    //cout << "Hare: " << Move[random] << endl;
    if(Move[random] == "Fastplod")
    {
        position += 3;
    }
    if(Move[random] == "Slip"){
        position -= 6;
    }
    if(Move[random] == "Slowplod"){
        position += 1;
    }
}

void Tortoise::move(){
    string Move[100];
    for(int i = 0;i < 20;i++){
        Move[i] = "Sleep";
    }
    for (int i = 20;i < 40;i++){
        Move[i] = "Bighop";
    }
    for (int i = 40;i < 50;i++){
        Move[i] = "Bigslip";
    }
    for (int i = 50;i < 80;i++)
    {
        Move[i] = "Smallhop";
    }
    for (int i = 80;i < 100;i++){
        Move[i] = "Smallslip";
    }
    int random = rand() % 100;
    //cout << "Tortoise: " << Move[random] << endl;
    if(Move[random] == "Sleep"){}
    if(Move[random] == "Bighop"){
        position += 9;
    }
    if(Move[random] == "Bigslip"){
        position -= 12;
    }
    if(Move[random] == "Smallhop"){
        position += 1;
    }
    if(Move[random] == "Smallslip"){
        position -= 2;
    }
}