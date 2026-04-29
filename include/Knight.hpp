#ifndef KNIGHT_HPP
#define KNIGHT_HPP

#include <vector>
#include <utility>
#include "Piece.hpp"

class Knight : public Piece {
public:
    Knight(Colour coulour);
    
    char display() override;
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif