#pragma once

#include <utility>
namespace queen_attack {

class chess_board{
    public:
        using ChessCoor = std::pair<int, int>;

        chess_board(ChessCoor white, ChessCoor black);
            
        ChessCoor white() const;
        ChessCoor black() const;

        bool can_attack() const;
    private:
        ChessCoor white_;
        ChessCoor black_;
};

}  // namespace queen_attack
