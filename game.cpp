#include <filesystem>
#include <iostream>
#include <limits>
#include <vector>
#include <random>
#include "game.h"
#include "board.h"

Game::Game()
    : board(8,8),
      player1{0,0,0,'X'},
      player2{0,0,0,'O'},
      gameStatus(ONGOING),
      currentPlayer(1)
{
    board.generateBoard(); 

    std::random_device seeder;
    std::mt19937 engine(seeder());
    std::uniform_int_distribution<int> dist(0, 7);

    do {
        player1.row = dist(engine);
        player1.col = dist(engine);
    } while (board.getCell(player1.row, player1.col) != EMPTY);
    board.setCell(player1.row, player1.col, PLAYER_1);
    
    do {
        player2.row = dist(engine);
        player2.col = dist(engine);
    } while (board.getCell(player2.row, player2.col) != EMPTY);
    board.setCell(player2.row, player2.col, PLAYER_2);
}

void Game::display() const {
    board.print();
    std::cout << "(X) Player 1 score: " << player1.score 
              << "     (O) Player 2 score: " << player2.score << "\n";
}

Status Game::status() const {
    int totalChips = player1.score + player2.score;

    if (totalChips >= 4) {
        if (player1.score > player2.score) return PLAYER_1_WINS;
        if (player2.score > player1.score) return PLAYER_2_WINS;
        return DRAW;
    }

    return ONGOING;
}
