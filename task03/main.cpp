#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double m = 75.0;   // масса тела, кг
    const double k = 8.0;    // коэффициент сопротивления, кг/м
    const double g = 9.81;   // ускорение силы тяжести, м/с^2

    const double t_values[] = {0.0, 0.25, 0.5, 0.75, 1.0, 2.0, 3.0, 4.0, 5.0};
    const int count = sizeof(t_values) / sizeof(t_values[0]);

    const double sqrt_gk_m = std::sqrt(g * k / m);
    const double sqrt_gm_k = std::sqrt(g * m / k);

    std::cout << std::fixed << std::setprecision(3);
    std::cout << "   t       v\n";

    int i = 0;
    do {
        const double t = t_values[i];
        const double v = sqrt_gm_k * std::tanh(t * sqrt_gk_m);
        std::cout << std::setw(6) << t << "  " << v << '\n';
        ++i;
    } while (i < count);

    return 0;
}
