cmake_minimum_required(VERSION 4.1)
project(SS03)

set(CMAKE_CXX_STANDARD 11)

add_executable(SS03 main.cpp
        UsingOOP/Player.cpp
        UsingOOP/Player.h
        UsingAnObjectFactory/Entity.cpp
        UsingAnObjectFactory/Entity.h
        UsingAnObjectFactory/Healthpack.cpp
        UsingAnObjectFactory/Healthpack.h
        UsingAnObjectFactory/Ammopack.cpp
        UsingAnObjectFactory/Ammopack.h
        UsingAnObjectFactory/UsingAnObjectFactory.cpp
        UsingOOP/UsingOOP.cpp
        UsingAnObjectFactory/Zombie.cpp
        UsingAnObjectFactory/Zombie.h
        UsingSTLContainersAndIterators/UsingSTLContainersAndIterators.cpp)
