#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int m, n;
    std::cin >> m >> n;
    std::vector<std::vector<int>> matrix(m, std::vector<int>(n));
    std::vector<std::pair<long long, int>> row_chars;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < m; ++i) {
        long long prod = 1;
        bool has_positive = false;
        for (int j = 0; j < n; ++j) {
            if (matrix[i][j] > 0) {
                prod *= matrix[i][j];
                has_positive = true;
            }
        }
        if (!has_positive) prod = 0;
        row_chars.push_back({prod, i});
    }

    std::sort(row_chars.begin(), row_chars.end(), [](const auto& a, const auto& b) {
        return a.first > b.first;
    });

    std::vector<std::vector<int>> sorted_matrix;
    for (const auto& p : row_chars) {
        sorted_matrix.push_back(matrix[p.second]);
    }

    for (const auto& row : sorted_matrix) {
        for (int val : row) {
            std::cout << val << " ";
        }
        std::cout << "\n";
    }

    return 0;
}