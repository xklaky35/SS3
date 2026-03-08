#include <iostream>
#include "Entity.h"

Entity::Entity() : m_bVisible(true) {
    std::cout << "Entity created" << std::endl;
}

Entity::~Entity() {
    std::cout << "Entity destroyed" << std::endl;
}

bool Entity::IsVisible() const {
    return m_bVisible;
}



