#pragma once
#include <vector>
#include "board.cpp"

//Game should:
//-Have private members to represent board
//-Player tracking
//-Game state variables (so I guess Status enums should go here?)
//Constructor/Destructor
//Display Const

enum Status {
    ONGOING,
    PLAYER_1_WINS,
    PLAYER_2_WINS,
    DRAW
};

enum Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT
};

class Player {
public:
    int row;
    int col;
    int score;
    char icon;
};

class Game {
private:
    Board board;
    Player player1;
    Player player2;

    Status gameStatus;
    int currentPlayer;

    //Maybe some stuff to track moves and scores. Just ballparking these variables,
    //probably wrong on setting them up. I'll come back to them.

public:
    //Come back to this
    Game();
    virtual ~Game() = default;

    Status status() const;
    void display() const;
    void playGame();
};
