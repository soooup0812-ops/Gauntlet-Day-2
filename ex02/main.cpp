#include <iostream>
#include <memory>

struct Enemy { int hp = 100; };

int fight(bool flee){
    std::unique_ptr<Enemy> e = std::make_unique<Enemy>();
    if (flee) return -1;
    Enemy* result = e.get(); 
    return result->hp;
}

int main(){
    std::cout << fight(false) << ' ' << fight(true) << '\n';
}