#include "Board.hpp"
#include "Bishop.hpp"
#include "King.hpp"
#include "Knight.hpp"
#include "Pawn.hpp"
#include "Queen.hpp"
#include "Rook.hpp"
#include "Piece.hpp"

Board::Board() {

    // Pawns
    for (int i = 0; i < 8; i++) {
        tiles[1][i] = new Pawn(Piece::BLACK);
        tiles[6][i] = new Pawn(Piece::WHITE);
    }

    // Rooks
    tiles[0][0] = new Rook(Piece::BLACK);
    tiles[0][7] = new Rook(Piece::BLACK);
    tiles[7][0] = new Rook(Piece::WHITE);
    tiles[7][7] = new Rook(Piece::WHITE);


    // Knights
    tiles[0][1] = new Knight(Piece::BLACK);
    tiles[0][6] = new Knight(Piece::BLACK);
    tiles[7][1] = new Knight(Piece::WHITE);
    tiles[7][6] = new Knight(Piece::WHITE);

    // Bishops
    tiles[0][2] = new Bishop(Piece::BLACK);
    tiles[0][5] = new Bishop(Piece::BLACK);
    tiles[7][2] = new Bishop(Piece::WHITE);
    tiles[7][5] = new Bishop(Piece::WHITE);

    // Queens
    tiles[0][3] = new Queen(Piece::BLACK);
    tiles[7][3] = new Queen(Piece::WHITE);

    // Kings
    tiles[0][4] = new King(Piece::BLACK);
    tiles[7][4] = new King(Piece::WHITE);


    for (int i = 2; i < 6; i++) {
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