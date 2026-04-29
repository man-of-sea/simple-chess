#include "Knight.hpp"
#include <vector>
#include <utility>

Knight::Knight(Colour colour) : Piece(colour) {}

char Knight::display() {
    return 'N';
}

std::vector<std::pair<int, int>> Knight::getLegalMoves(int x, int y) {
    std::vector<std::pair<int, int>> moves;

    moves.push_back({x + 1, y + 2});
    moves.push_back({x + 1, y - 2});
    moves.push_back({x - 1, y + 2});
    moves.push_back({x - 1, y - 2});
    moves.push_back({x + 2, y + 1});
    moves.push_back({x + 2, y - 1});
    moves.push_back({x - 2, y + 1});
    moves.push_back({x - 2, y - 1});


    return moves;
}