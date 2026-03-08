#include <iostream>
#include "Player.h"


void UsingOOP() {
    Player testPlayer;
    testPlayer.PrintStats();

    testPlayer.SetHealth(400);
    testPlayer.SetExpLevel(60);
    testPlayer.SetPowerupLevel(200);

    std::cout << testPlayer.GetHealth() << std::endl;
    std::cout << testPlayer.GetExpLevel() << std::endl;
    std::cout << testPlayer.GetPowerupLevel() << std::endl;

    testPlayer.PrintStats();


    // player in free store
    Player* pPlayer = nullptr;
    pPlayer = new Player();

    pPlayer->SetHealth(300);
    pPlayer->PrintStats();


    delete pPlayer;
    pPlayer = nullptr;
}
