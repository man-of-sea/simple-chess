#ifndef PIECE_HPP
#define PIECE_HPP

#include <vector>
#include <utility>

class Piece {
public:
    enum Colour {WHITE, BLACK};

    Piece(Colour colour) : colour(colour) {}
    virtual ~Piece();

    Colour getColour() {
        return colour;
    }

    virtual char display() = 0;
    virtual std::vector<std::pair<int, int>> getLegalMoves(int x, int y) = 0;

protected:
    Colour colour;
};

#endif


