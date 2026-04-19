#ifndef KNIGHT_HPP
#define KNIGHT_HPP

#include <vector>
#include <utility>
#include <Piece.hpp>

class Knight : public Piece {
public:
    Knight(Colour coulour);
    
    std::vector<std::pair<int, int>> getLegalMoves(int x, int y) override;
};

#endif