#include "King.hpp"
#include <vector>
#include <utility>

King::King(Colour colour) : Piece(colour) {}

char King::display() {
    return 'K';
}

std::vector<std::pair<int, int>> King::getLegalMoves(int x, int y) {
    std::vector<std::pair<int, int>> moves;

    moves.push_back({x, y + 1});
    moves.push_back({x - 1, y + 1});
    moves.push_back({x - 1, y});
    moves.push_back({x - 1, y - 1});
    moves.push_back({x, y - 1});
    moves.push_back({x + 1, y - 1});
    moves.push_back({x + 1, y});
    moves.push_back({x + 1, y + 1});


    return moves;
}