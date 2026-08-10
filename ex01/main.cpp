#include <iostream>
#include "Owned.hpp"

int fight(bool flee) {
    Owned o;
    if (flee) return -1; 
    return o->m_hp;
}

int main() {
    std::cout << fight(false) << ' ' << fight(true) << '\n';
}