#include <cmath>
#include <iostream>

double sumAbs(const double* arr, int size) {
    double sum = 0.0;
    for (int i = 0; i < size; ++i) {
        sum += std::fabs(arr[i]);
    }
    return sum;
}

int main() {
    const double X[] = {3.0, -1.0, 4.0};
    const int k = sizeof(X) / sizeof(X[0]);

    const double Y[] = {0.0, -5.0, 2.0, -2.0};
    const int n = sizeof(Y) / sizeof(Y[0]);

    const double Z[] = {-7.0};
    const int m = sizeof(Z) / sizeof(Z[0]);

    std::cout << "Сумма модулей X: " << sumAbs(X, k) << '\n';
    std::cout << "Сумма модулей Y: " << sumAbs(Y, n) << '\n';
    std::cout << "Сумма модулей Z: " << sumAbs(Z, m) << '\n';

    return 0;
}
