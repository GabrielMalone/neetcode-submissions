#include <iostream>
#include <thread>
#include <vector>
#include <atomic>
#include <array>
#include <functional>   // std::cref, std::ref

class Solution {
public:
    static constexpr int N = 9;
    using Board = std::array<std::array<char, N>, N>;

    // Returns true if the 9 cells contain digits '1'..'9' exactly once,
    // ignoring '.' (empty cells).
    static bool isValidUnit(const std::array<char, N>& unit) {
        std::array<bool, N + 1> seen{};
        for (char ch : unit) {
            if (ch == '.') continue;              // empty cell — skip
            if (ch < '1' || ch > '9') return false;
            int v = ch - '0';
            if (seen[v]) return false;            // duplicate
            seen[v] = true;
        }
        return true;
    }

    static void checkRows(const Board& board, std::atomic<bool>& valid) {
        for (int r = 0; r < N && valid.load(); ++r) {
            if (!isValidUnit(board[r])) { valid = false; return; }
        }
    }

    static void checkCols(const Board& board, std::atomic<bool>& valid) {
        for (int c = 0; c < N && valid.load(); ++c) {
            std::array<char, N> col{};
            for (int r = 0; r < N; ++r) col[r] = board[r][c];
            if (!isValidUnit(col)) { valid = false; return; }
        }
    }

    static void checkSubGrid(const Board& board, int startRow, int startCol,
                             std::atomic<bool>& valid) {
        std::array<char, N> cells{};
        int k = 0;
        for (int r = 0; r < 3; ++r)
            for (int c = 0; c < 3; ++c)
                cells[k++] = board[startRow + r][startCol + c];
        if (!isValidUnit(cells)) valid = false;
    }

    bool isValidSudoku(const std::vector<std::vector<char>>& board) {
        // Convert vector<vector<char>> -> Board (char[9][9]).
        Board b{};
        for (int r = 0; r < N; ++r)
            for (int c = 0; c < N; ++c)
                b[r][c] = board[r][c];

        std::atomic<bool> valid{true};
        std::vector<std::thread> threads;
        threads.reserve(11);

        threads.emplace_back(&Solution::checkRows, std::cref(b), std::ref(valid));
        threads.emplace_back(&Solution::checkCols, std::cref(b), std::ref(valid));

        for (int r = 0; r < 3; ++r)
            for (int c = 0; c < 3; ++c)
                threads.emplace_back(&Solution::checkSubGrid,
                                     std::cref(b), r * 3, c * 3, std::ref(valid));

        for (auto& t : threads) t.join();
        return valid.load();
    }
};