#ifndef QUEEN_HPP
#define QUEEN_HPP

#include <vector>
#include <utility>
#include "Piece.hpp"

class Queen : public Piece {
public:
    Queen(Colour colour);
    
    char display() override;
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif