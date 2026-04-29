#include "Pawn.hpp"
#include <vector>
#include <utility>

Pawn::Pawn(Colour colour) : Piece(colour) {}

char Pawn::display() {
    return 'P';
}

std::vector<std::pair<int, int>> Pawn::getLegalMoves(int x, int y) {
    std::vector<std::pair<int, int>> moves;

    int direction = (colour == Colour::WHITE ? 1 : -1);

    moves.push_back({x, y + direction});
    moves.push_back({x, y + 2 * direction});
    moves.push_back({x - 1, y + direction});
    moves.push_back({x + 1, y + direction});

    return moves;
}