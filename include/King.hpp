#ifndef KING_HPP
#define KING_HPP

#include <vector>
#include <utility>
#include "Piece.hpp"

class King : public Piece {
public:
    King(Colour colour);
    
    char display() override;
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif