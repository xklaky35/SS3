#include <iostream>
#include "Ammopack.h"
#include "Healthpack.h"
#include "Zombie.h"

class Entity;

enum EntityType {
    ZOMBIE,
    HEALTHPACK,
    AMMOPACK
};

Entity* CreateEntity(EntityType);

void UsingAnObjectFactory() {


    Entity* entity = CreateEntity(AMMOPACK);
    Entity* zombie = CreateEntity(ZOMBIE);
    Entity* healthpack = CreateEntity(HEALTHPACK);

    std::cout << entity->IsVisible() << std::endl;

    delete healthpack;
    delete zombie;
    delete entity;
}


Entity* CreateEntity(EntityType type) {
    switch (type) {
        case ZOMBIE:
            return new Zombie;
        case HEALTHPACK:
            return new Healthpack;
        case AMMOPACK:
            return new Ammopack;
        default:
            return nullptr;
    }
}