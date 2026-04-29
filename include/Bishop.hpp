#ifndef BISHOP_HPP
#define BISHOP_HPP

#include <vector>
#include <utility>
#include "Piece.hpp"

class Bishop : public Piece {
public:
    Bishop(Colour colour);
    
    char display() override;
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif