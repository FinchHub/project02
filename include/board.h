#pragma once
#include <vector>
#include <iostream>

enum BoardElement {
    EMPTY,
    WALL,
    CHIP,
    PLAYER_1,
    PLAYER_2
};

//Board presets?

class Board {
private: 
    std::vector<std::vector<BoardElement>> grid;
    int rows;
    int cols;

public:
    Board(int r = 8, int c = 8);
    virtual ~Board() = default;

    void print() const;
    BoardElement getCell(int row, int col) const;
    void setCell(int row, int col, BoardElement value);
    bool isCellSafe(int row, int col) const; //Not sure if I need this, maybe to check if player can move to a location without going into a wall.
    void generateBoard();

};
