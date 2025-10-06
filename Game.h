#ifndef GAME_H
#define GAME_H

#include <vector>
#include <memory>
#include "Map.h"
#include "Player.h"

enum class GameState {
    MENU,
    PLAYING,
    GAME_OVER,
    WIN,
    EXIT
};

class Game {
private:
    std::vector<std::unique_ptr<Map>> maps;
    Player player;
    int currentMapIndex;
    GameState state;
    bool fogModeEnabled;
    int viewRange;
    int trapDamage;

    void initializeMaps();
    void displayMenu() const;
    void displayGameInfo() const;
    void handleInput();
    void update();
    void render() const;
    void checkGameStatus();
    void resetGame();
    
    bool autoPathfinding;
    std::vector<Position> pathToExit;
    void findPath();
    void moveAlongPath();

public:
    Game();

    void run();
    
    void addMap(std::unique_ptr<Map> map);
    void selectMap(int index);

    void setGameState(GameState newState) { state = newState; }
    GameState getGameState() const { return state; }
    
    void toggleFogMode();
    bool isFogModeEnabled() const { return fogModeEnabled; }
    
    void toggleAutoPathfinding();
    bool isAutoPathfindingEnabled() const { return autoPathfinding; }
};

#endif 