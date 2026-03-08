#include <iostream>
#include "Player.h"

Player::Player() : Player(100,0,0) {}

Player::Player(const int health, const int expLevel, const int powerupLevel) : health{health}, expLevel {expLevel}, powerupLevel {powerupLevel} {
    std::cout << "A player object was created!" << std::endl;
}

Player::~Player() {
    std::cout << "A player object was destroyed!" << std::endl;
}

int Player::GetHealth() const {
    return health;
}

int Player::GetExpLevel() const {
    return expLevel;
}

int Player::GetPowerupLevel() const {
    return powerupLevel;
}

void Player::SetHealth(int h) {
    health = h;
}

void Player::SetExpLevel(int e) {
    expLevel = e;
}

void Player::SetPowerupLevel(int p) {
    powerupLevel = p;
}

void Player::PrintStats() const {
    std::cout << "Health: " << health << std::endl;
    std::cout << "Exp Level: " << expLevel << std::endl;
    std::cout << "Powerup Level: " << powerupLevel << std::endl;
}
