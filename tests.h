#include "candle.h"
#include <iostream>
#include <bitset>
bool body_contains(){
    //Candle(Price _open, Price _high, Price _low, Price _close);
    Candle g(30, 60, 5, 50);
    Candle r(30, 30, 5, 20);
    Price p = 35;
    char res = 0;
    if(!g.body_contains(p)) res|=1;
    if(r.body_contains(p)) res|=2;
    if(!g.body_contains(30)) res|=4;
    if(res!=0){
        std::cout<<"error_code "<< std::bitset<8>(res);
        return 1;
    }
    else return 0;
}

bool contains(){
    //Candle(Price _open, Price _high, Price _low, Price _close);
    Candle g(30, 60, 5, 50);
    Candle r(30, 30, 5, 20);
    char res = 0;
    if(!g.contains(5)) res|=1;
    if(r.contains(4)) res|=2;
    if(!g.contains(35)) res|=4;
    if(res!=0){
        std::cout<<"error_code "<< std::bitset<8>(res);
        return 1;
    }
    else return 0;

}
bool full_size(){
    //Candle(Price _open, Price _high, Price _low, Price _close);
    Candle g(30, 60, 5, 50);
    Candle r(30, 30, 5, 20);
    char res = 0;
    if(g.full_size() != 55) res|=1;
    if(r.full_size() != 25) res|=2;
    if(res!=0){
        std::cout<<"error_code "<< std::bitset<8>(res);
        return 1;
    }
    else return 0;
}
bool body_size(){
    //Candle(Price _open, Price _high, Price _low, Price _close);
    Candle g(30, 60, 5, 50);
    Candle r(30, 30, 5, 20);
    char res = 0;
    if(g.body_size() != 20) res|=1;
    if(r.body_size() != 10) res|=2;
    if(res!=0){
        std::cout<<"error_code "<< std::bitset<8>(res);
        return 1;
    }
    else return 0;
}
bool is_red(){
    //Candle(Price _open, Price _high, Price _low, Price _close);
    Candle g(30, 60, 5, 50);
    Candle r(30, 30, 5, 20);
    char res = 0;
    if(g.is_red()) res|=1;
    if(!r.is_red()) res|=2;
    if(res!=0){
        std::cout<<"error_code "<< std::bitset<8>(res);
        return 1;
    }
    else return 0;

}
bool is_green(){
    //Candle(Price _open, Price _high, Price _low, Price _close);
    Candle g(30, 60, 5, 50);
    Candle r(30, 30, 5, 20);
    char res = 0;
    if(!g.is_green()) res|=1;
    if(r.is_green()) res|=2;
    if(res!=0){
        std::cout<<"error_code "<< std::bitset<8>(res);
        return 1;
    }
    else return 0;
}