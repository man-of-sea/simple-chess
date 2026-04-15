#ifndef PIECE_HPP
#define PIECE_HPP

#include <vector>
#include <utility>

class Piece {
public:
    enum Colour {WHITE, BLACK};

    Piece(Colour colour) : colour(colour) {}
    virtual ~Piece() = default;

    Colour getColour() {
        return colour;
    }

    virtual std::vector<std::pair<int, int>> getLegalMoves(int x, int y);

protected:
    Colour colour;
};

#endif


