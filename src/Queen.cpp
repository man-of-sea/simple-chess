#include "Queen.hpp"
#include <vector>
#include <utility>

Queen::Queen(Colour colour) : Piece(colour) {}

char Queen::display() {
    return 'Q';
}

std::vector<std::pair<int, int>> Queen::getLegalMoves(int x, int y) {
    std::vector<std::pair<int, int>> moves;


    int i = 1;
    
    //NE
    while(x + i < 8 && y + i < 8) {
        moves.push_back({x + i, y + i});
        i++;
    }

    i = 1;

    //N
    while(y + i < 8) {
        moves.push_back({x, y + i});
        i++;
    }

    i = 1;

    //NW
    while(x - i >= 0 && y + i < 8) {
        moves.push_back({x - i, y + i});
        i++;
    }

    i = 1;

    //W
    while(x - i >= 0){
        moves.push_back({x - i, y});
        i++;
    }

    i = 1;

    //SW
    while(x - i >= 0 && y - i >= 0) {
        moves.push_back({x - i, y - i});
        i++;
    }

    i = 1;

    //S
    while(y - i >= 0) {
        moves.push_back({x, y - i});
        i++;
    }

    i = 1;

    //SE
    while(x + i < 8 && y - i >= 0) {
        moves.push_back({x + i, y - i});
        i++;
    }

    return moves;
}