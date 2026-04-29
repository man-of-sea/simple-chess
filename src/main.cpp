#include <iostream>
#include <utility>
#include <vector>

#include <Board.hpp>
#include <Piece.hpp>
#include <Rook.hpp>
#include <Bishop.hpp>

int main () {
    Board board;

    Piece* pp = board.getPiece(0, 0);
    if (!pp) std::cout << "cos nie pyklo\n";

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            Piece* p = board.getPiece(i, j);
            
            if (p) {
                std::cout << p->display() << " ";
            }
            else {
                std::cout << " ";
            }
        }
        std::cout << '\n';
    }

    Piece* p = board.getPiece(4, 4);

    if (p) {
        auto moves = p->getLegalMoves(4, 4);
        for(auto& [x, y] : moves) {
            std::cout << "[" << x << ", " << y << "]\n";
        }
    }

}