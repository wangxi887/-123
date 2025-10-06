#ifndef PLAYER_H
#define PLAYER_H

#include "Position.h"

class Player {
private:
    Position position;
    int health;
    int maxHealth;
    char symbol;

public:
    Player(int x = 0, int y = 0, int health = 100, char symbol = 'P')
        : position(x, y), health(health), maxHealth(health), symbol(symbol) {}

    Position getPosition() const { return position; }
    void setPosition(const Position& pos) { position = pos; }
    void setPosition(int x, int y) { position.set(x, y); }

    void moveUp() { position.setY(position.getY() - 1); }
    void moveDown() { position.setY(position.getY() + 1); }
    void moveLeft() { position.setX(position.getX() - 1); }
    void moveRight() { position.setX(position.getX() + 1); }

    int getHealth() const { return health; }
    int getMaxHealth() const { return maxHealth; }
    void setHealth(int newHealth) { health = newHealth; }
    void damage(int amount) { health = std::max(0, health - amount); }
    void heal(int amount) { health = std::min(maxHealth, health + amount); }
    bool isAlive() const { return health > 0; }

    char getSymbol() const { return symbol; }
};

#endif 