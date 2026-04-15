#include <Board.hpp>

Board::Board() {
    for (int i = 0; i < 8; i++) {
        for(int j = 0; j < 8; j++) {
            tiles[i][j] = nullptr;
        }
    }
}

Piece* Board::getPiece(int x, int y) {
    return tiles[x][y];
}

void Board::setPiece(int x, int y, Piece* piece) {
    tiles[x][y] = piece;
}