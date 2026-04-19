#ifndef ROOK_HPP
#define ROOK_HPP

#include <vector>
#include <utility>
#include <Piece.hpp>

class Rook : public Piece {
public:
    Rook(Colour coulour);
    
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif