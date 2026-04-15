#ifndef PAWN_HPP
#define PAWN_HPP

#include <vector>
#include <utility>
#include <Piece.hpp>

class Pawn : public Piece {
public:
    Pawn(Colour coulour);
    
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif