#include <iostream>
#include <utility>
#include <vector>

#include <Board.hpp>
#include <Piece.hpp>
#include <Rook.hpp>
#include <Bishop.hpp>

int main () {
    Board board;
    Rook* blackRook = new Rook(Piece::BLACK);
    Bishop* blackBishop = new Bishop(Piece::BLACK);
    board.setPiece(4, 4, blackRook);

    Piece* p = board.getPiece(4, 4);

    if (p) {
        auto moves = p->getLegalMoves(4, 4);
        for(auto& [x, y] : moves) {
            std::cout << "[" << x << ", " << y << "]\n";
        }
    }

}