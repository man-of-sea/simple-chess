#include "Rook.hpp"
#include <vector>
#include <utility>

Rook::Rook(Colour colour) : Piece(colour) {}

char Rook::display() {
    return 'R';
}

std::vector<std::pair<int, int>> Rook::getLegalMoves(int x, int y) {
    std::vector<std::pair<int, int>> moves;

    int i = 1;

    //N
    while(y + i < 8) {
        moves.push_back({x, y + i});
        i++;
    }

    i = 1;

    //W
    while(x - i >= 0) {
        moves.push_back({x - i, y});
        i++;
    }

    i = 1;

    //S
    while(y - i >= 8) {
        moves.push_back({x, y - i});
        i++;
    }

    i = 1;

    //E
    while(x + i < 8) {
        moves.push_back({x + i, y});
        i++;
    }

    return moves;
}