#include <iomanip>
#include <iostream>

int main() {
    const int rows = 3;
    const int cols = 4;
    const double A[rows][cols] = {
        {3.0, -1.0, 0.0, 5.0},
        {-2.0, 4.0, 7.0, -3.0},
        {1.0, 0.0, -5.0, 2.0},
    };

    double col_sum[cols] = {};
    int col_count[cols] = {};

    std::cout << "Матрица A:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << A[i][j] << ' ';
            if (A[i][j] > 0.0) {
                col_sum[j] += A[i][j];
                ++col_count[j];
            }
        }
        std::cout << '\n';
    }

    std::cout << "\nСуммы положительных элементов по столбцам:\n";
    for (int j = 0; j < cols; ++j) {
        std::cout << col_sum[j] << ' ';
    }
    std::cout << "\nЧисло положительных элементов по столбцам:\n";
    for (int j = 0; j < cols; ++j) {
        std::cout << col_count[j] << ' ';
    }
    std::cout << '\n';

    return 0;
}
