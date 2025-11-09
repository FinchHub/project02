#pragma once
#include <vector>
#include <iostream>

class Board {
private: 
    std::vector<std::vector<char>> grid;
    int rows;
    int cols;

public:
    Board();
    virtual ~Board() = default;

    void print() const;
    char getCell(int row, int col) const;
    void setCell(int row, int col, char value);
};
