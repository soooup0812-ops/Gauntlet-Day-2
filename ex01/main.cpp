#include <iostream>
#include "Owned.hpp"

int fight(bool flee){
    Owned o = Owned();
    if (flee) return -1;
    int result = o.m_e->m_hp;
    return result;
}

int main(){
    std::cout << fight(false) << ' ' << fight(true) << '\n';
}