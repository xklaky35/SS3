#include <iostream>
#include "Zombie.h"


Zombie::Zombie() {
    std::cout << "Zombie created" << std::endl;
}

Zombie::~Zombie() {
    std::cout << "Zombie destroyed" << std::endl;
}
