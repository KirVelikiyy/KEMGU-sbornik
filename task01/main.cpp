#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double PI = acos(-1.0);

    // Исходные данные
    const double l = 0.994;       // длина маятника, м
    const double alpha_deg = 50.0; // угол отклонения, градусы
    const double g = 9.81;         // ускорение свободного падения, м/с^2

    // Перевод угла в радианы (в программе, не вручную)
    const double alpha_rad = alpha_deg * PI / 180.0;

    // Формула (1): t1 = 2π * sqrt(l / g)
    const double t1 = 2.0 * PI * std::sqrt(l / g);

    // Формула (2): t2 = 2π * sqrt(l/g * (1 + α²/16)), α в радианах
    const double t2 = 2.0 * PI * std::sqrt(l / g * (1.0 + alpha_rad * alpha_rad / 16.0));

    // Формула (3): t3 = 2π * sqrt(l/g * (1 + sin²(α/2)/4 + 9*sin⁴(α/2)/64))
    const double sin_half_alpha = std::sin(alpha_rad / 2.0);
    const double sin2 = sin_half_alpha * sin_half_alpha;
    const double sin4 = sin2 * sin2;
    const double t3 = 2.0 * PI * std::sqrt(l / g * (1.0 + sin2 / 4.0 + 9.0 * sin4 / 64.0));

    std::cout << std::fixed << std::setprecision(6);
    std::cout << "t1 = " << t1 << '\n';
    std::cout << "t2 = " << t2 << '\n';
    std::cout << "t3 = " << t3 << '\n';

    return 0;
}
