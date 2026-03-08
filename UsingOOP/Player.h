#ifndef SS03_PLAYER_H
#define SS03_PLAYER_H


class Player {

public:
    Player();
    Player(int,int,int);
    ~Player();

    int GetHealth() const;
    int GetExpLevel() const;
    int GetPowerupLevel() const;
    void SetHealth(int);
    void SetExpLevel(int);
    void SetPowerupLevel(int);
    void PrintStats() const;

private:
    int health;
    int expLevel;
    int powerupLevel;
};


#endif //SS03_PLAYER_H