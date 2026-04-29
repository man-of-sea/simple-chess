#ifndef BOARD_HPP
#define BOARD_HPP

#include "Piece.hpp"

class Board {
public:
    Board();
    Piece* getPiece(int x, int y);
    void setPiece(int x, int y, Piece* piece);

private:
    Piece* tiles[8][8];
};

#endif