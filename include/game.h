#pragma once
#include <vector>
#include "status.h"

class Game {
private:
    Board board;
    Status gameStatus;
    int currentPlayer;

    //Maybe some stuff to track moves and scores. Just ballparking these variables,
    //probably wrong on setting them up. I'll come back to them.

public:
    //this isn't right anymore. gotta refactor
    std::vector<std::vector<char>> placePlayers(std::vector<std::vector<char>> board);
    void playGame(std::vector<std::vector<char>> board);
};
