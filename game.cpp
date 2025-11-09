#include <filesystem>
#include <iostream>
#include <limits>
#include <vector>
#include <random>
#include "game.h"
#include "board.h"

int getRandInt(int min, int max) {
    static std::random_device rd;
    static std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(min, max);
    return dist(gen);
}

Game::Game() : board(8,8), player1{0,0,0,'X'}, player2{0,0,0,'O'}, gameStatus(ONGOING), currentPlayer(1) { board.generateBoard(); };
