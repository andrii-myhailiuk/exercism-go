#include "queen_attack.h"
#include <stdexcept>

namespace queen_attack {

chess_board::chess_board(ChessCoor white, ChessCoor black)
    : white_(std::move(white)), black_(std::move(black)) {
        if (!(white_.first >= 0 && white_.second >= 0 && black_.first >= 0 && black_.second >= 0)){
            throw std::domain_error("");
        } else if (!(white_.first <= 7 && white_.second <= 7 && black_.first <= 7 && black_.second <= 7)) {
            throw std::domain_error("");
        } else if (white_ == black_) {
            throw std::domain_error("");
        }
    }

    chess_board::ChessCoor chess_board::white() const {
        return white_;
    }

    chess_board::ChessCoor chess_board::black() const {
        return black_;
    }

    bool chess_board::can_attack() const{
        // checking horizontal an vertical lines
        if (white_.first == black_.first || white_.second == black_.second){
            return true;
        } // checking diagonals
        const int row_diff = std::abs(white_.first - black_.first);
        const int col_diff = std::abs(white_.second - black_.second);
        return row_diff == col_diff;
    }

}  // namespace queen_attack
